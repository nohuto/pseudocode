/*
 * XREFs of sub_1804BF7B8 @ 0x1804BF7B8
 * Callers:
 *     sub_1804BF74C @ 0x1804BF74C (sub_1804BF74C.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_1804BF82C @ 0x1804BF82C (sub_1804BF82C.c)
 */

__int64 __fastcall sub_1804BF7B8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_1800981D0(a2, &xmmword_180656178) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &xmmword_1806348E8) || sub_1800981D0(v6, &xmmword_180634E40) )
      *v7 = v9;
    else
      return (unsigned int)sub_1804BF82C(v9 + 8, v10);
    return v8;
  }
}
