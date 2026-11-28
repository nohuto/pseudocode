/*
 * XREFs of GetConsoleOutputCP @ 0x1800135A0
 * Callers:
 *     SetThreadPreferredUILanguages2 @ 0x1800112C0 (SetThreadPreferredUILanguages2.c)
 *     ResetThreadUIPreferredLanguage @ 0x180013488 (ResetThreadUIPreferredLanguage.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

UINT __stdcall GetConsoleOutputCP()
{
  HANDLE ConsoleHandle; // rcx
  NTSTATUS v1; // eax
  NTSTATUS v2; // ecx
  ULONG v4; // eax
  _DWORD v5[2]; // [rsp+50h] [rbp-108h] BYREF
  UINT v6; // [rsp+58h] [rbp-100h] BYREF
  char v7; // [rsp+5Ch] [rbp-FCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-E8h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-D8h] BYREF
  int v10; // [rsp+88h] [rbp-D0h]
  int v11; // [rsp+8Ch] [rbp-CCh]
  int v12; // [rsp+90h] [rbp-C8h]
  _DWORD *v13; // [rsp+98h] [rbp-C0h]
  int v14; // [rsp+A0h] [rbp-B8h]
  UINT *v15; // [rsp+A8h] [rbp-B0h]

  v7 = 1;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v2 = -1073741816;
  }
  else
  {
    v5[0] = 0x1000000;
    v13 = v5;
    v5[1] = 8;
    v15 = &v6;
    v12 = 16;
    InputBuffer = 0LL;
    v14 = 8;
    v10 = 1;
    v11 = 1;
    v1 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v1 >= 0 )
      return v6;
    v2 = v1;
  }
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return 0;
}
