/*
 * XREFs of sub_1804F5F10 @ 0x1804F5F10
 * Callers:
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180278AAC @ 0x180278AAC (sub_180278AAC.c)
 */

__int64 __fastcall sub_1804F5F10(_QWORD *a1)
{
  HANDLE CurrentThread; // rax
  int v3; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+38h] [rbp-80h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  *a1 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( !OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    v3 = sub_1800B4744();
    if ( v3 != -2147023888 )
      goto LABEL_5;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
    {
      v3 = sub_1800B4744();
LABEL_5:
      if ( v3 < 0 )
        return (unsigned int)v3;
    }
  }
  ReturnLength = 88;
  if ( GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength)
    || (v3 = sub_1800B4744(), v3 >= 0) )
  {
    v3 = sub_180278AAC(TokenInformation[0], a1);
  }
  CloseHandle(TokenHandle);
  return (unsigned int)v3;
}
