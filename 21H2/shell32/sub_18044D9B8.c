/*
 * XREFs of sub_18044D9B8 @ 0x18044D9B8
 * Callers:
 *     sub_180451E20 @ 0x180451E20 (sub_180451E20.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18044D008 @ 0x18044D008 (sub_18044D008.c)
 *     sub_18044F21C @ 0x18044F21C (sub_18044F21C.c)
 *     sub_1804506A0 @ 0x1804506A0 (sub_1804506A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044D9B8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  int v9; // edi
  LPVOID v10; // rax
  __int64 v11; // rbx

  *a5 = 0LL;
  v9 = -2147024882;
  v10 = sub_1800B8AC0(0x50uLL);
  if ( v10 )
    v11 = sub_18044D008((__int64)v10, a1, a2);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = sub_18044F21C(v11, a3, a4);
    if ( v9 >= 0 )
    {
      *a5 = v11;
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
    }
    sub_1804506A0(v11);
  }
  return (unsigned int)v9;
}
