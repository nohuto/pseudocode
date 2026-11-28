/*
 * XREFs of CopyVariableToUserEnvironment @ 0x1801D8D94
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801D9660 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     SetUserEnvironmentVariable @ 0x1801DA1AC (SetUserEnvironmentVariable.c)
 */

DWORD __fastcall CopyVariableToUserEnvironment(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return SetUserEnvironmentVariable(a1, a2, Buffer);
  return result;
}
