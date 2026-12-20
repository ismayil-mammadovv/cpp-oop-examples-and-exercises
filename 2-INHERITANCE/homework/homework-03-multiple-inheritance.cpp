#include <iostream>
#include <vector>
#include <string>

using namespace std;

/*
    What You Will Learn:

    By completing this exercise, you will not only have enhanced your understanding of constructor design 
    and access specifiers but also gained insights into the principles of encapsulation and object-oriented design. 
    You will be better equipped to create classes with well-designed constructors 
    and appropriately chosen access specifiers for improved code organization and maintainability.
*/


/*
    Exercise Description:

    In this exercise, you will work on enhancing the provided C++ program 
    that models a basic object-oriented project and task management system. 
    The focus will be on constructing classes with optimal constructor design 
    and understanding the selection of access specifiers (public, protected, private) to achieve encapsulation. 
    Your task is to both complete the exercise objectives and respond to questions about constructor design and access specifiers.
*/


/* Starter Code: */

class Project {
    private:
    string projectName;
    
    public:
    Project(string name):projectName(name){};
    Project()=default;


    string getProjectName()const {
    return projectName;
    }

};

class TeamMember {
    private:
    string memberName;
        
    public:
    TeamMember(string member):memberName(member){};
    TeamMember()=default;


    string getMemberName()const{
        return memberName;
    }

};

class Task {
    private:
    string taskName;
        
    public:
    Task(string task):taskName(task){};
    Task()=default;
    
    string getTaskName()const{
        return taskName;
    }
};

class ProjectTeamMember : public Project, public TeamMember {
    public:
    //Constructor:
    ProjectTeamMember(string projectName, string memberName):Project(projectName),TeamMember(memberName){};

    void displayProjectTeamMember() {
    cout<<"Project: "<<getProjectName()<<endl;
    cout<<"Team Member: "<<getMemberName()<<endl;

}

};

class TeamMemberTask : public TeamMember, public Task {
    public:
    //Constructor:
    TeamMemberTask(string memberName, string taskName):TeamMember(memberName),Task(taskName){};

    void displayTeamMemberTask() {
    
    cout<<"Team Member: "<<getMemberName()<<endl;
    cout<<"Task: "<<getTaskName()<<endl;
    }
};


/*
    Exercise Tasks:

    1. Class Constructor Design:
    Review the constructor design of the existing classes (Project, TeamMember, Task). 
    Analyze how constructors are used to initialize class attributes. 
    Identify any areas for improvement in terms of constructor parameters and member initialization. 
    Refactor the constructors as needed to ensure optimal and meaningful initialization of class attributes.

    2. Access Specifier Analysis:
    Study the classes and their member attributes (projectName, memberName, taskName). 
    For each attribute, decide whether it should be declared as public, 
    protected, or private based on the principle of encapsulation. 
    Explain your decision-making process for each attribute and its access specifier choice.

    3. Constructors and Inheritance:
    Explore how constructors are inherited in C++ classes.
    Given the inheritance relationships between classes (ProjectTeamMember, TeamMemberTask),
    discuss how constructors from base classes are called during the creation of derived class instances. 
    What considerations should be made when working with constructors in an inheritance hierarchy?

    4. Constructor Overloading:
    Introduce constructor overloading in one of the classes (e.g., Project). 
    Provide multiple constructors with different parameter sets. 
    Explain the scenarios in which each constructor might be useful and how they contribute to the flexibility of object creation.

    5. Access Specifiers and Inheritance:
    Consider the access specifiers used in the ProjectTeamMember and TeamMemberTask classes. 
    Explain the impact of these access specifiers on the visibility of inherited members within the derived classes. 
    Provide examples of scenarios where the choice of access specifiers affects class behavior.
*/


int main() {

    system("clear");

    ProjectTeamMember ptm("Project X", "Alice");
    TeamMemberTask tmt("Bob", "Code Review");

    cout << "Project Team Member Information:" << endl;
    ptm.displayProjectTeamMember();

    cout << "\nTeam Member Task Information:" << endl;
    tmt.displayTeamMemberTask();

    /*
        [Sample Output]
        
        Project Team Member Information:
        Project: Project X
        Team Member: Alice

        Team Member Task Information:
        Team Member: Bob
        Task: Code Review
    */

    /*
        Discussion Questions:

        1. How does constructor chaining contribute to the efficient initialization of class attributes 
        in an inheritance hierarchy?
        
        - Constructor chaining ensures that base class attributes are initialized before the derived class constructor body executes. 
        It also promotes code reusability and avoids redundant initialization code.
        
        2. When designing constructors, what factors should you consider to ensure meaningful and concise parameter lists?
        - When designing constructors, we should consider the initialization requirements of both base and derived classes. 
        We should use meaningful parameter names, appropriate data types, and avoid unnecessary parameters.

        3. Explain the benefits of using access specifiers (public, protected, private) 
        to control the visibility of class members.Provide examples of scenarios where each access specifier is suitable.

        -All three access specifiers are important for controlling access to class members and ensuring encapsulation.

        -Private members can only be accessed directly within their own class. 
        For example, private attributes can be accessed indirectly through public getters and setters.

        -Protected members can be accessed within their own class and derived classes, but not from external code.

        -Public members can be accessed from anywhere that has access to the object. 
        For example, public methods can be called from the main function.


        4. How can constructor overloading improve the usability of a class and 
        simplify object creation for different use cases?
        Constructor overloading improves flexibility by allowing objects to be created with different sets of parameters. 
        For example, we can use either a default constructor or a parameterized constructor depending on our needs.

        5. In the context of inheritance, how does the choice of access specifiers 
        for inherited members influence the interaction between base and derived classes?

        -Public inheritance preserves the original access levels of public and protected members.
        Protected inheritance makes both public and protected members of the base class protected in the derived class.
        Private inheritance makes both public and protected members of the base class private in the derived class.
        Private members of the base class cannot be accessed directly by derived classes, regardless of the inheritance type.



    */

    return 0;
}