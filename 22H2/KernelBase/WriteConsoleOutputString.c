/*
 * XREFs of WriteConsoleOutputString @ 0x18011E550
 * Callers:
 *     WriteConsoleOutputAttribute @ 0x18011E4B0 (WriteConsoleOutputAttribute.c)
 *     WriteConsoleOutputCharacterA @ 0x18011E4F0 (WriteConsoleOutputCharacterA.c)
 *     WriteConsoleOutputCharacterW @ 0x18011E520 (WriteConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18004A028 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleOutputString(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  ULONG v9; // eax
  int v11; // [rsp+40h] [rbp-88h] BYREF
  __int64 v12; // [rsp+48h] [rbp-80h]
  _DWORD v13[30]; // [rsp+50h] [rbp-78h] BYREF

  v7 = 0;
  v13[3] = a5;
  v13[2] = a6;
  v11 = a4 * a3;
  v12 = a2;
  v8 = ConsoleCallServerWithBuffers(a1, (__int64)v13, 33554450LL, 12, (__int64)&v11, 1, 0LL, 0);
  *a7 = v13[4];
  if ( v8 >= 0 )
  {
    return 1;
  }
  else
  {
    v9 = RtlNtStatusToDosError(v8);
    RtlSetLastWin32Error(v9);
  }
  return v7;
}
