/*
 * XREFs of SetConsoleCP @ 0x18011EB60
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18004A284 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCP(UINT wCodePageID)
{
  BOOL v1; // ebx
  NTSTATUS v2; // eax
  ULONG v3; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  UINT v6; // [rsp+28h] [rbp-70h]
  char v7; // [rsp+2Ch] [rbp-6Ch]

  v1 = 0;
  v6 = wCodePageID;
  v7 = 0;
  v2 = ConsoleCallServer(0LL, (__int64)v5, 33554436LL, 8);
  if ( v2 >= 0 )
    return 1;
  v3 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v3);
  return v1;
}
