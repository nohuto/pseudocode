/*
 * XREFs of sub_1804E9074 @ 0x1804E9074
 * Callers:
 *     sub_1804E5088 @ 0x1804E5088 (sub_1804E5088.c)
 * Callees:
 *     sub_180042AEC @ 0x180042AEC (sub_180042AEC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 */

__int64 __fastcall sub_1804E9074(__int64 a1)
{
  HANDLE Mutex; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  signed int v7; // ebx
  int v8; // edx
  __int64 v10; // rdx
  __int64 v11; // rcx
  HANDLE Event; // rbx
  __int64 v13; // r8
  __int64 v14; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  Mutex = CreateMutexExW(0LL, L"ShellNewConsolidationMutex64", 0, 0x1F0001u);
  if ( Mutex )
  {
    sub_180042AEC((__int64 *)(a1 + 160), (__int64)Mutex);
    v7 = 0;
  }
  else
  {
    v7 = sub_1801DE18C(v4, v3, v5, v6);
  }
  if ( v7 < 0 )
  {
    v8 = 884;
LABEL_6:
    sub_1800D1940((int)retaddr, v8, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v7);
    return (unsigned int)v7;
  }
  Event = CreateEventExW(0LL, L"ShellNewConsolidationEvent64", 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    sub_180042AEC((__int64 *)(a1 + 152), (__int64)Event);
    v7 = 0;
  }
  else
  {
    v7 = sub_1801DE18C(v11, v10, v13, v14);
  }
  if ( v7 < 0 )
  {
    v8 = 885;
    goto LABEL_6;
  }
  return 0LL;
}
