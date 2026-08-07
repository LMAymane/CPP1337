#include "Serializer.hpp"
#include <iostream>

int main()
{
    Data myData;
    myData.Student = "Oussama";
    myData.Note = 19;

    std::cout << "--- ORIGINAL DATA ---" << std::endl;
    std::cout << "Address of myData : " << &myData << std::endl;
    std::cout << "Student Name      : " << myData.Student << std::endl;
    std::cout << "Student Note      : " << myData.Note << std::endl;

    uintptr_t rawInteger = Serializer::serialize(&myData);

    std::cout << "\n--- SERIALIZATION ---" << std::endl;
    std::cout << "Serialized raw int: " << static_cast<unsigned long>(rawInteger) << std::endl;

    Data* deserializedData = Serializer::deserialize(rawInteger);

    std::cout << "\n--- DESERIALIZATION ---" << std::endl;
    std::cout << "Deserialized Addr : " << deserializedData << std::endl;
    
    if (deserializedData == &myData) {
        std::cout << "\n[SUCCESS] Memory addresses match perfectly!" << std::endl;
        std::cout << "Recovered Student : " << deserializedData->Student << std::endl;
        std::cout << "Recovered Note    : " << deserializedData->Note << std::endl;
    } else {
        std::cout << "\n[FAILURE] Memory addresses do not match!" << std::endl;
    }

    return 0;
}