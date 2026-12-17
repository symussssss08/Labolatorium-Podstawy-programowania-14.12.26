// Labolatorium-Podstawy-programowania-14.12.26.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>

using namespace std; 

   
   struct Node
   {
       int klucz;
       Node* next;
   };

   Node* head = nullptr;
   Node* lastAdded = nullptr;
   

    void dodajNaPoczatek(int liczba)
    {
        Node* element = new Node; 
        element->klucz = liczba;
        element->next = head;
        head = element; 
        if (lastAdded == nullptr)
        {
            lastAdded = element;
        }
           
        
    }

    void dodajNoweDane(int liczba)
    {
        if (lastAdded == nullptr)
        {
            dodajNaPoczatek(liczba);
            return;
        }
            
        Node* element = new Node; 
        element->klucz = liczba; 
        element->next = nullptr;
        lastAdded->next = element;
        lastAdded = element;
    }

    void wyswietl(Node* start)
    {
        Node *element = start; 
        while (element != nullptr)
        {
            cout << element->klucz << " ";
            element = element->next;
        }
        cout << endl;
    }

    void usunPierwszyElement()
    {
        Node* element = head; 
        if(head == nullptr)
            return; 
        if (head->next != nullptr)
        {
            head = head->next; 
            delete element; 
        }
        else
        {
            delete head;
            head = nullptr;
            lastAdded = nullptr;
        }
    }
    
    



int main()
{
    
    dodajNaPoczatek(10); 
    dodajNaPoczatek(20); 

    dodajNoweDane(30);
    dodajNoweDane(40); 

    dodajNaPoczatek(25);

    cout << "Zawartoscc listy: ";
    wyswietl(head);

    usunPierwszyElement();
    cout << "Nowa zawartosc listy: ";
    wyswietl(head);

   
    



}

