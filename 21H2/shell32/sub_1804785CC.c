/*
 * XREFs of sub_1804785CC @ 0x1804785CC
 * Callers:
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 * Callees:
 *     SHTestTokenMembership @ 0x180067410 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1804785CC()
{
  unsigned int v0; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD ReturnLength; // [rsp+40h] [rbp-18h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0LL;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      v0 = SHTestTokenMembership(TokenInformation, 0x220u);
      CloseHandle(TokenInformation);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
