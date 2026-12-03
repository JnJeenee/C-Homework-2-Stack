struct Node{
  char* str = nullptr;
  Node* ptr = nullptr;
};
struct Stack {
  size_t size = 0;
  Node* top = nullptr;
};
int len(const char* str){
  int i = 0;
  while (str[i] != '\0'){
    i++;
  }
  return i;
}
void copy(char* newstr, const char* oldstr){
  int lens = len(oldstr);
  for (int i = 0; i < lens + 1; i++){
    newstr[i] = oldstr[i];
  }
}
void Push(Stack* stack, const char* str){
  Node* ptr = new Node();
  ptr->str = new char[len(str)+1];
  copy(ptr->str, str);
  ptr->ptr = stack->top;
  stack->top = ptr;
  stack->size++;
}
size_t Size(const Stack* stack){
  return stack->size;
}
const char* Top(const Stack* stack){
  if (stack->size == 0){
    return nullptr;
  }
  else{
    return stack->top->str;
  }
}
void Pop(Stack* stack){
  if (stack->size != 0){
    Node* newptr = stack->top->ptr;
    delete[] stack->top->str;
    delete stack->top;
    stack->top = newptr;
    stack->size--;
  }
}
void Clear(Stack* stack){
  while (stack->size != 0){
    Pop(stack);
  } 
}
