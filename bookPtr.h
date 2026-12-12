#pragma once
#include "book.h"

// 3. 클래스1Ptr.h: 클래스1Ptr 클래스 정의
namespace LeeSeonghui2649027
{
    class bookPtr
    {
        book* bookPtr1{ nullptr };  //객체 선언
    public: //생성자
        bookPtr(const book& b = book {"title", 1, 10000}) : bookPtr { new book {b} } { std::cout << "constructor\n";}         

        bookPtr (const bookPtr& copy)
        {
            bookPtr1 = copy.bookPtr1 ? new book{*copy.bookPtr1} : nullptr;
        } //복사 생성자
        bookPtr& operator=(const bookPtr& copy ) //복사할당연산자
        {
            if (this != &copy)
            {
                delete bookPtr1; 
                bookPtr1 = copy.bookPtr1 ? new book{*copy.bookPtr1} : nullptr;
            }
            return *this; 
        } // 복사할당연산자 
        
        bookPtr(bookPtr&& move) noexcept
        {
            bookPtr1=move.bookPtr;
            move.bookPtr=nullptr; 
        }//이동생성자

        bookPtr& operator=(bookPtr&& move) noexcept
        {
            if (this != &move)
            {
                delete bookPtr; 
                bookPtr1=move.bookPtr1; 
                move.bookPtr1= nullptr; // 이부분이 없음 
            }
            return *this;
        }//이동할당연산자
        void print() const 
        {
            if ( bookPtr1 )
            {
                std::cout<< *bookPtr1;
            }
            else { std::cout << "no data (nullptr)\n"; }
        }
        ~bookPtr()//소멸자 
        {
            delete bookPtr1;
        }
    };
}
// 1의 본인이름학번의 네임스페이스 안에 
// 클래스를 정의하고 
// 멤버함수들도 모두 인라인으로 구현합니다. 

// private 멤버변수 선언: 클래스1형을 가리키는 
// 포인터

// public 멤버함수 정의

// -생성자, 소멸자, 복사생성자, 복사=연산자,
//  이동생성자, 이동=연산자

// -print: 멤버변수가 가리키는 데이터가 있을 경우 
// 표준스트림으로 출력, 
// 없으면 no data (nullptr) 출력


