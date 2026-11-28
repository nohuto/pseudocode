/*
 * XREFs of SetConsoleCursorInfo @ 0x18011EBD0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18004A284 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorInfo(HANDLE hConsoleOutput, const CONSOLE_CURSOR_INFO *lpConsoleCursorInfo)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v4; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-70h]
  char bVisible; // [rsp+2Ch] [rbp-6Ch]

  dwSize = lpConsoleCursorInfo->dwSize;
  bVisible = lpConsoleCursorInfo->bVisible;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v6, 33554438LL, 8);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return v3;
}
