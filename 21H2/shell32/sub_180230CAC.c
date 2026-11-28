/*
 * XREFs of sub_180230CAC @ 0x180230CAC
 * Callers:
 *     sub_180261038 @ 0x180261038 (sub_180261038.c)
 *     sub_180262B24 @ 0x180262B24 (sub_180262B24.c)
 *     sub_1802B52B4 @ 0x1802B52B4 (sub_1802B52B4.c)
 *     sub_18034555C @ 0x18034555C (sub_18034555C.c)
 *     sub_1804B29CC @ 0x1804B29CC (sub_1804B29CC.c)
 *     sub_1804B2DAC @ 0x1804B2DAC (sub_1804B2DAC.c)
 * Callees:
 *     sub_1800832F4 @ 0x1800832F4 (sub_1800832F4.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180230E0C @ 0x180230E0C (sub_180230E0C.c)
 */

__int64 __fastcall sub_180230CAC(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4, int a5, void *a6, int a7)
{
  __int64 v12; // rax
  __int64 v13; // r9
  size_t Size; // [rsp+28h] [rbp-20h]

  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset(a6, 0, a7);
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v12 = sub_180230E0C(a1, a2, a3, 0LL);
  LODWORD(Size) = a7;
  return sub_1800832F4(a1, v12, a4, v13, a6, Size);
}
