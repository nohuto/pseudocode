/*
 * XREFs of sub_1800EDCC4 @ 0x1800EDCC4
 * Callers:
 *     sub_1800EDC18 @ 0x1800EDC18 (sub_1800EDC18.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18010583C @ 0x18010583C (sub_18010583C.c)
 */

__int64 __fastcall sub_1800EDCC4(unsigned __int16 *a1, _OWORD *a2, __int64 a3, __int64 **a4)
{
  unsigned int v8; // edi
  __int64 *v9; // rax
  int v10; // eax
  __int64 *v11; // rcx

  v8 = -2147024882;
  v9 = (__int64 *)sub_1800B8AC0(0x20uLL);
  if ( v9 )
  {
    *(_OWORD *)v9 = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
  }
  *a4 = v9;
  if ( v9 )
  {
    v10 = sub_18004BD04(a1, v9);
    v11 = *a4;
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v11 )
        sub_18010583C(v11);
      *a4 = 0LL;
    }
    else
    {
      v11[3] = a3;
      *(_OWORD *)(v11 + 1) = *a2;
    }
  }
  return v8;
}
