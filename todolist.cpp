#include<iostream>
#include <vector>


using namespace std;

vector<string> tasks;
vector<bool> completed;

void addTask(){
  string task;
  cout<<"Enter task:";
  cin.ignore();
  getline(cin,task);
  tasks.push_back(task);
  completed.push_back(false);

}
void viewTasks(){
  if(tasks.empty()){
    cout<<"No tasks.\n";
    return;
  }
  for(int i=0;i<tasks.size();i++){
    cout<<i+1<<"."<<tasks[i]
        <<" ["<<(completed[i] ? "Done" : "have to be done")<<"]\n";
  }
}
void markDone(){
  int n;
  viewTasks();
  cout<<"Enter task number to mark done:";
  cin>>n;
  if(n>0 && n<= tasks.size())completed[n-1]=true;
}
void removeTask(){
  int n;
  viewTasks();
  cout<<"enter task number to remove:";
  cin>>n;
  if(n>0 && n<=tasks.size()){
    tasks.erase(tasks.begin() + n-1);
    completed.erase(completed.begin()+ n-1);
  }
}
int main(){
  int choice;
  do{
    cout<<"\n1.Add Task\n2.View Tasks\n3.Mark as done\n4.Remove Task\n5.Exit\n";
    cout<<"Enter choice:";
    cin>>choice;
    switch(choice){
      case 1:addTask();break;
      case 2:viewTasks();break;
      case 3:markDone();break;
      case 4:removeTask();break;

    }

  }while(choice !=5);
}
