#include<iostream>
#include<cstring>
using namespace std;

class OopsConcept
{
    int data;
    char*buffer;
    // 
    public:
      OopsConcept()
      {
        buffer=nullptr;
        cout<<"Default constructor called"<<endl;
      }
     // constructor 
      OopsConcept(int val, const char*buff): data(val)
      {
        buffer= new char(strlen(buff)+1);
        strcpy(buffer, buff);
        cout<<"Parameterzied constructor called"<<endl;
      }
      // destructor
      ~OopsConcept()
      {
        if(buffer)
        {
            delete [] buffer;
            buffer = nullptr;
        }
        cout<<"destructor called"<<endl;
      }
      // copy constructor
      OopsConcept(const OopsConcept & other)
      {
        if(other.buffer)
        {
            buffer  =  new char[strlen(other.buffer)+1];
            strcpy(buffer, other.buffer);
        }
        else
            buffer = nullptr;

        data = other.data;
        cout<<"copy constructor called"<<endl;
      }
      // Move Constructor
        OopsConcept(OopsConcept&& other ) noexcept
        {
            data = other.data;
            buffer= other.buffer;
            other.data=-1; // for good pratice no need
            other.buffer=nullptr;
            cout<<"Move constructor called"<<endl;

        }
        // copy assigment operator
        OopsConcept & operator =(const OopsConcept &other)
        {
            if(this !=&other)
            {
                if(buffer)
                    delete[]buffer;

                buffer= new char(strlen(other.buffer)+1);
                strcpy(buffer, other.buffer);
                data= other.data;

            }
            return *this;
        }

        // move assignment operator
        OopsConcept &operator =(OopsConcept && other) noexcept
        {
            if(this != &other)
            {
                if(buffer)
                {
                    delete [] buffer;
                    buffer= nullptr;
                }
                buffer = other.buffer;
                data= other.data;
                other.buffer=nullptr;
            }
            return *this;
        }

        // load pre increment  operator

         OopsConcept & operator++()
         {
            ++data;
            return *this;

         }

         // post increment operator
         // syntax is different 
/*imp*/ OopsConcept operator++(int) // imp 
         {
            OopsConcept temp(*this); // store the value 
            data++;                  // increment current obj value 
            return temp;               // return old object
         }

         // Subscript ([]): Accesses buffer at the given index.
         char &operator [](int index)
         {
            if(index >=strlen(buffer))
             throw::out_of_range("out of range index");
             return buffer[index];
         }
         // (Function Call Operator)
        int operator() (int multiplier) const
        {                                             // You can modify this to perform addition, subtraction, bitwise operations, etc. 
                return data * multiplier;               // You may also add extra parameters to the operator, but when calling it, 
        }                                           // ensure the correct number of arguments are provided when you called it.

        char *operator ->()   // it is return adrres 
        {
            return buffer;      
            //return &data;    // if you are retrun the int type address so change in operator return char to int. 
        }    
        int &operator *() 
        {
            return data;
        }  

        
    // Stream Insertion (<<) Operator
     // it is best use case of friend function
     friend std::ostream & operator <<(std::ostream&os, const OopsConcept & obj)
     {
        os<<"data = "<<obj.data<<"<--> bufferr = "<<obj.buffer<<"\n";
        return os;
     }
   // Stream Extraction (>>) Operator
    friend std::istream& operator>>(std::istream& is, OopsConcept& obj) 
    {
        /* it is fully depended on the user logic  means use enter input size
        int size;
        std::cout << "Enter the size of the buffer: ";
        is >> size;

        // Allocate memory for temp based on user-provided size
        char* temp = new char[size + 1]; // +1 for the null terminator

        std::cout << "Enter data: ";
        is >> obj.data;
        std::cout << "Enter buffer (max " << size << " characters): ";
        is.ignore(); // Clear the newline left in the input stream
        is.getline(temp, size + 1); // Read up to `size` characters into temp

        delete[] obj.buffer; // Free old buffer memory
        obj.buffer = new char[strlen(temp) + 1]; // Allocate memory for obj.buffer
        strcpy(obj.buffer, temp); // Copy the input from temp to obj.buffer

        delete[] temp; // Clean up temporary memory
        return is;  
        */

        std::string temp; // Use a `std::string` to dynamically manage input size
        std::cout << "Enter data: ";
        is >> obj.data;
        std::cout << "Enter buffer: ";
        is >> temp;

        delete[] obj.buffer; // Free old buffer memory
        obj.buffer = new char[temp.length() + 1]; // Allocate memory dynamically based on input size
        strcpy(obj.buffer, temp.c_str()); // Copy the string content to the dynamically allocated buffer

        return is;


    }   

    void dispaly()
    {

        cout<<"data = "<<data <<" "<<"Buffer = " <<buffer <<"\n";
    }

};
int main ()
{

    OopsConcept c1(3,"hello ");
   std::cout<<c1<<endl;

    c1++;  // copy constructour and destructor called
   cout<<c1; // data - >4
    OopsConcept c2= c1++; 
    cout<<c2;//-->data ->4
    OopsConcept c3(std::move(c2)); // move constructor
    cout<<c3;

    OopsConcept c4; // default constructor called

    c4 = c1; // copy assignment called 
    cout<<c4<<endl; //  data  -5

}