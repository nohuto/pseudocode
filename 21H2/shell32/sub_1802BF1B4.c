/*
 * XREFs of sub_1802BF1B4 @ 0x1802BF1B4
 * Callers:
 *     sub_1802BF370 @ 0x1802BF370 (sub_1802BF370.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180200BF4 @ 0x180200BF4 (sub_180200BF4.c)
 */

__int64 __fastcall sub_1802BF1B4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_1800981D0(a2, dword_18064F120) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, dword_180634D90) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_180200BF4(v8 + 8, v9);
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
