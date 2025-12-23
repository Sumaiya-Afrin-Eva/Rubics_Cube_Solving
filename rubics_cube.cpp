#include <iostream>
#include <vector>
using namespace std;

void print(char cube[6][4])
{
  for (int i = 0; i < 6; i++)
  {
    cout << "Face " << i + 1 << ": ";
    for (int j = 0; j < 4; j++)
    {
      cout << cube[i][j] << " ";
    }
    cout << endl;
  }
  cout << endl;
}

void up(char cube[6][4])
{
  char temp[4] = {cube[0][0], cube[0][1], cube[0][2], cube[0][3]};

  cube[0][1] = cube[5][1];
  cube[0][3] = cube[5][3];
  cube[5][1] = cube[1][1];
  cube[5][3] = cube[1][3];

  cube[1][1] = cube[4][1];
  cube[1][3] = cube[4][3];
  cube[4][1] = temp[1];
  cube[4][3] = temp[3];
}

void down(char cube[6][4])
{
  char temp[4] = {cube[0][0], cube[0][1], cube[0][2], cube[0][3]};

  cube[0][1] = cube[4][1];
  cube[0][3] = cube[4][3];
  cube[4][1] = cube[1][1];
  cube[4][3] = cube[1][3];

  cube[1][1] = cube[5][1];
  cube[1][3] = cube[5][3];
  cube[5][1] = temp[1];
  cube[5][3] = temp[3];
}

void left(char cube[6][4])
{
  char temp[4] = {cube[0][0], cube[0][1], cube[0][2], cube[0][3]};
  char temp1[2] = {cube[1][2], cube[1][3]};


  cube[0][2] = cube[3][2];
  cube[0][3] = cube[3][3];
  cube[1][2] = cube[2][2];
  cube[1][3] = cube[2][3];

  cube[3][2] = temp1[0];
  cube[3][3] = temp1[1];
  cube[2][2] = temp[2];
  cube[2][3] = temp[3];
}

void right(char cube[6][4])
{
  char temp[4] = {cube[0][0], cube[0][1], cube[0][2], cube[0][3]};
  char temp1[2] = {cube[1][2], cube[1][3]};
  cube[0][2] = cube[2][2];
  cube[0][3] = cube[2][3];
  cube[2][2] = temp1[0];
  cube[2][3] = temp1[1];

  cube[1][2] = cube[3][2];
  cube[1][3] = cube[3][3];
  cube[3][2] = temp[2];
  cube[3][3] = temp[3];
}

int main()
{
  char cube[6][4];
  char colour[6] = {'W', 'G', 'R', 'B', 'O', 'Y'};

  for (int i = 0; i < 6; i++)
  {
    for (int j = 0; j < 4; j++)
    {
      cube[i][j] = colour[i];
    }
  }

  int n;
  cout << "Enter the number of operations: ";
  cin >> n;

  if (n == 0)
  {
    print(cube);
  }

  while (n--)
  {
    string op;
    cout << "Enter operation: ";
    cin >> op;

    if (op == "U")
    {
      up(cube);
      print(cube);
    }
    if (op == "D")
    {
      down(cube);
      print(cube);
    }
    if (op == "L")
    {
      left(cube);
      print(cube);
    }

    if (op == "R")
    {
      right(cube);
      print(cube);
    }
  }
}