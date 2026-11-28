/*
 * XREFs of sub_1804EC788 @ 0x1804EC788
 * Callers:
 *     sub_1804E5A88 @ 0x1804E5A88 (sub_1804E5A88.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804EC788(PHANDLE DuplicateTokenHandle)
{
  unsigned int v1; // ebx
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *DuplicateTokenHandle != (HANDLE)-1LL )
    return v1;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 0, DuplicateTokenHandle) )
    return v1;
  LastError = GetLastError();
  if ( LastError != 1008 )
  {
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    return (unsigned int)LastError;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 2u, &TokenHandle) )
    return (unsigned int)sub_1800B4744();
  if ( !DuplicateToken(TokenHandle, SecurityImpersonation, DuplicateTokenHandle) )
    v1 = sub_1800B4744();
  CloseHandle(TokenHandle);
  return v1;
}
