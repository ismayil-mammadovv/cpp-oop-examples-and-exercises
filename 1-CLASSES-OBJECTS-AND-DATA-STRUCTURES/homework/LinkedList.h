#pragma once

#include <iostream>

using std::cout;
using std::endl;

/* Solution */
    // 1. Define a struct called Node that represents a single node in the linked list. 
    // The struct should have two members: a data member to store the value of the node 
    // and a pointer member to point to the next node in the list.

    struct Node{
        int data;
        Node* next;

    };




// 2. Define a class called LinkedList that represents the linked list itself. 
    // The class should have a private member to store the head node pointer.


    class LinkedList{
        private: 
        Node* head;

// 3. Implement a constructor for the LinkedList class that initializes the head pointer to nullptr, 
    // indicating an empty list.
        public:
        LinkedList(){
            head=nullptr;
            
        };


// Exercise from homework 13: 5. Add a "getHead" member function to the "LinkedList" class, 
// which returns the head node pointer.

    Node* getHead(){
        return head;
    }


// 4. Implement a member function in the LinkedList class called insert, 
// which takes a value as a parameter and inserts a new node with that value at the beginning of the list.

        LinkedList& insert(int data){

            Node* newNode = new Node;
            newNode->data=data;
            newNode->next=head;

            head=newNode;

            return *this;
        };
// 5. Implement a member function in the LinkedList class called display, 
// which traverses the linked list and prints the values of all the nodes.

        LinkedList& display(){
            Node* current = head;

            while(current !=nullptr){
                cout<< "["<<current->data<<" | "<< current->next<< "]";

                if(current->next!=nullptr){
                    cout<<"--->";
                }

                current=current->next;

            }
            cout<<endl;

            return *this;
        }

// 6. Implement a member function in the LinkedList class called search, 
// which takes a value as a parameter and searches for a node with that value in the list. 
// If found, it should return true; otherwise, it should return false.

        bool search(int data){
            Node* current=head;

            while(current!=nullptr){

                if(current->data==data){
                    return true;
                }
            current=current->next;
            
            }
            return false;
        };
// 7. Implement a member function in the LinkedList class called remove, 
// which takes a value as a parameter and removes the first occurrence of a node with that value from the list. 
// If the value is not found, it should do nothing.


        LinkedList& remove(int data){
            Node* current = head;
            Node* previous = nullptr;

            while(current!=nullptr){

                if(current->data==data &&current==head){
                    head=current->next;
                    delete current;
                    return *this;
                }

                if(current->data==data){
                    previous->next=current->next;
                    delete current;
                    return *this;
                }

            // Pointer traversal
                previous = current;
                current = current->next;
            }

            return*this;
        }

// 8. Implement a member function in the LinkedList class called append, 
// which takes a value as a parameter and adds a new node with that value to the end of the list.

        LinkedList& append(int data){
            Node* newNode=new Node;
            Node* current=head;
            newNode->data=data;
            newNode->next=nullptr;          

            
            
            if(head==nullptr){

                    head=newNode;
                    return *this;
                }


            while(current!=nullptr){

                if(current->next==nullptr){
                    current->next=newNode;
                    return *this;
                }
                current=current->next;

            }
            return *this;


        }

// 9. Implement a destructor for the LinkedList class that deletes all the nodes in the list.


        ~LinkedList(){
            Node* current=head;

            cout << "Destructor:" << endl;

            while (current != nullptr) {
                Node* next = current->next;

                cout << "   delete on " << current->data << endl;

                delete current;
                current = next;
            }
            
        };



    };