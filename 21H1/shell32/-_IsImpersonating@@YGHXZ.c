/*
 * XREFs of ?_IsImpersonating@@YGHXZ @ 0x6996BEF6
 * Callers:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall _IsImpersonating()
{
  HANDLE CurrentThread; // eax
  BOOL result; // eax
  HANDLE TokenHandle; // [esp+0h] [ebp-8h] BYREF

  CurrentThread = GetCurrentThread();
  result = OpenThreadToken(CurrentThread, 0xCu, 1, &TokenHandle);
  if ( result )
  {
    CloseHandle(TokenHandle);
    return 1;
  }
  return result;
}
