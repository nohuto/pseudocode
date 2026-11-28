/*
 * XREFs of sub_1800577D0 @ 0x1800577D0
 * Callers:
 *     IsProcessAnExplorer @ 0x180057740 (IsProcessAnExplorer.c)
 *     sub_18023DF6C @ 0x18023DF6C (sub_18023DF6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1800577D0(LPCWCH lpString1)
{
  _QWORD *v2; // rbx
  _QWORD v4[3]; // [rsp+30h] [rbp-248h] BYREF
  char v5; // [rsp+48h] [rbp-230h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-228h] BYREF

  v4[0] = L"%SystemRoot%\\explorer.exe";
  v2 = v4;
  v4[1] = L"%SystemRoot%\\ppishell.exe";
  v4[2] = L"%SystemRoot%\\system32\rdpinit.exe";
  while ( !(unsigned int)SHExpandEnvironmentStringsW(*v2, String2, 260LL)
       || CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
  {
    if ( ++v2 == (_QWORD *)&v5 )
      return 0;
  }
  return 1;
}
