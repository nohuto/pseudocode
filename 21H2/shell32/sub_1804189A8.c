/*
 * XREFs of sub_1804189A8 @ 0x1804189A8
 * Callers:
 *     sub_18041877C @ 0x18041877C (sub_18041877C.c)
 *     sub_180418EB0 @ 0x180418EB0 (sub_180418EB0.c)
 *     sub_18041CA1C @ 0x18041CA1C (sub_18041CA1C.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_180416B9C @ 0x180416B9C (sub_180416B9C.c)
 */

__int64 __fastcall sub_1804189A8(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _DWORD *v9; // r11

  if ( sub_1800981D0(a2, dword_1806184E8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_1800981D0(v2, &stru_180620E30) )
    {
      *v6 = v8;
    }
    else
    {
      v7 = sub_180416B9C(v8 + 8, v9);
      if ( v7 == -2147467262 )
        return (unsigned int)-2147467262;
    }
    return v7;
  }
}
