/*
 * XREFs of sub_18021AC88 @ 0x18021AC88
 * Callers:
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 * Callees:
 *     sub_180005C84 @ 0x180005C84 (sub_180005C84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18021AC88(__int64 *a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = sub_180005C84(a1, word_180700738, v5, 0x10u);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v5[0] - 0x101B5081645FF040LL;
    if ( v5[0] == 0x101B5081645FF040LL )
      v3 = v5[1] - 0x4E952F00AA00089FLL;
    if ( !v3 )
      return 1;
  }
  return v2;
}
