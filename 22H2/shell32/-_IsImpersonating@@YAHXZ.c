/*
 * XREFs of ?_IsImpersonating@@YAHXZ @ 0x1800D3A08
 * Callers:
 *     _SCNGetWindow @ 0x180076754 (_SCNGetWindow.c)
 *     SHChangeNotify @ 0x180077580 (SHChangeNotify.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

BOOL _IsImpersonating(void)
{
  HANDLE CurrentThread; // rax
  BOOL result; // eax
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  CurrentThread = GetCurrentThread();
  result = OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle);
  if ( result )
  {
    CloseHandle(TokenHandle);
    return 1;
  }
  return result;
}
