/*
 * XREFs of _CopyVariableToUserEnvironment@12 @ 0x69A1BCBC
 * Callers:
 *     _RegenerateUserEnvironment@8 @ 0x69A1C470 (_RegenerateUserEnvironment@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     _SetUserEnvironmentVariable@16 @ 0x69A1CE0B (_SetUserEnvironmentVariable@16.c)
 */

DWORD __fastcall CopyVariableToUserEnvironment(int a1, const WCHAR *a2, int a3)
{
  DWORD result; // eax
  WCHAR Buffer[2054]; // [esp+Ch] [ebp-1010h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return SetUserEnvironmentVariable(a1, a2, Buffer, 1);
  return result;
}
