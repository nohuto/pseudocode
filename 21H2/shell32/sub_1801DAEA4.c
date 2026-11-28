/*
 * XREFs of sub_1801DAEA4 @ 0x1801DAEA4
 * Callers:
 *     RegenerateUserEnvironment @ 0x1801DB770 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1801DC2BC @ 0x1801DC2BC (sub_1801DC2BC.c)
 */

DWORD __fastcall sub_1801DAEA4(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return sub_1801DC2BC(a1, a2, Buffer);
  return result;
}
