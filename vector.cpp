#include <iostream>
#include <vector>
// using namespace std;

int main(){
    std::cout<<"hello vector world!"<<std::endl;
    std::vector<int> vec; // default constructor
    std::vector<int> vec1(5,10);// fill constructor constructs a container of size n and assigns value val
    std::vector<int> vec2(vec1.begin(), vec1.end()-3); // create a range constructor vec2 from vec1 
    std::vector<int> vec3(vec1); //constructs a container with copy of each elements
    std::vector<int> vec4 = {0, 0, 0}; // constructs a container from intializer list 
    //vector.assign(5,10) assign new values to the container replacing the old ones
    //vector[i] is same as vector.at(i)
    //vector.back() gives reference to the final element
    //vector.capacity() returns the vector's current storage space allocation
    //vector.cbegin() gives constant iterator with which the elements cannot be modified
    //vector.cend() returns an constant iterator that is pointing to the position past the last element in the container
    //vector.clear() function is used to remove every element from a vector
    //vector::crbegin() is used to get the last element of a vector using const_reverse_iterator
    //vector::crend() It returns a const reverse iterator pointing to the element preceding the first element 
    // vector::data() returns a pointer to the memory array that the vector internally uses to store the elements
    //vector::emplace() function is used to insert new element at specified location in a vector
    //vector.emplace(myvector.begin()+1,"RS7");  
    //vector::emplace_back() function extends the vector by adding a new element at the end
    //vector::empty() function is used to determine whether a given vector is empty returns true/false
    //vector::erase() removes single element from the the vector
    int i;
    for(i=0; i<5; i++) //Add 5 elements to vec
        vec.push_back(i);
    for(i=0; i<vec.size();i++) // Print the elements of vec
        std::cout<<vec[i]<<std::endl;
    for(i=0; i<5; i++) // poping all the elements of vec
        vec.pop_back();
    for(auto it = vec.begin(); it!=vec.end();it++) //Print the elements of vec
        std::cout<<*it<<std::endl;
    for(auto it = vec1.begin(); it!=vec1.end();it++) //Print the elements of vec1
        std::cout<<*it<<std::endl;
    for(auto it = vec2.begin(); it!=vec2.end();it++) //Print the elements of vec2
        std::cout<<*it<<std::endl;
    for(auto it = vec3.begin(); it!=vec3.end();it++) //Print the elements of vec3
        std::cout<<*it<<std::endl;
    for(auto it = vec4.begin(); it!=vec4.end();it++) //Print the elements of vec4
        std::cout<<*it<<std::endl;
    return 0;

}