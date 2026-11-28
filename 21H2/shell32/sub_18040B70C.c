/*
 * XREFs of sub_18040B70C @ 0x18040B70C
 * Callers:
 *     sub_18040B780 @ 0x18040B780 (sub_18040B780.c)
 *     sub_18040B820 @ 0x18040B820 (sub_18040B820.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_18040B70C(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // r10
  _DWORD *v4; // r11
  __int64 v6; // r8
  unsigned int v7; // r9d
  _QWORD *v8; // r10

  if ( sub_1800981D0(a2, dword_1806358F0) )
  {
    *v3 = v2;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v4, dword_18061F9B8) )
      *v8 = v6;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
