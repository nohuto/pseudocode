/*
 * XREFs of sub_180291D7C @ 0x180291D7C
 * Callers:
 *     sub_180290BC8 @ 0x180290BC8 (sub_180290BC8.c)
 *     sub_180479C30 @ 0x180479C30 (sub_180479C30.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_180291D7C(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  unsigned int v6; // r9d

  v2 = sub_1800981D0(a2, &stru_18061F098);
  v6 = 0;
  if ( v2 || sub_1800981D0(v3, &stru_18061F0F8) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
