/*
 * XREFs of sub_18013185C @ 0x18013185C
 * Callers:
 *     sub_180132154 @ 0x180132154 (sub_180132154.c)
 *     sub_180142F90 @ 0x180142F90 (sub_180142F90.c)
 * Callees:
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180085D98 @ 0x180085D98 (sub_180085D98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_18024A384 @ 0x18024A384 (sub_18024A384.c)
 */

char __fastcall sub_18013185C(__int64 a1)
{
  char result; // al
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // r9
  _DWORD *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v9[4096]; // [rsp+40h] [rbp-1018h] BYREF

  result = sub_180085D98(a1, 5u);
  if ( result )
  {
    result = sub_18024A384(v9, v3, v4, v5);
    v7 = *(_DWORD **)(a1 + 8);
    if ( *v7 > 5u )
    {
      v8 = (__int64)v9;
      return sub_180082A40((int)v7, (int)&dword_180642279, 0, v6, (const WCHAR **)&v8);
    }
  }
  return result;
}
