/*
 * XREFs of GetNumberOfConsoleInputEvents @ 0x180081D50
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18004A294 (ConsoleCallServer.c)
 */

BOOL __stdcall GetNumberOfConsoleInputEvents(HANDLE hConsoleInput, LPDWORD lpNumberOfEvents)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  NTSTATUS v5; // edi
  ULONG v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v9; // [rsp+28h] [rbp-20h]

  v3 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v8, 16777219LL, 4);
  v4 = 0;
  v5 = v3;
  if ( v3 < 0 )
  {
    v7 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v7);
  }
  else
  {
    *lpNumberOfEvents = v9;
  }
  LOBYTE(v4) = v5 >= 0;
  return v4;
}
