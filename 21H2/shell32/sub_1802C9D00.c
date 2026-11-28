/*
 * XREFs of sub_1802C9D00 @ 0x1802C9D00
 * Callers:
 *     sub_1802C8910 @ 0x1802C8910 (sub_1802C8910.c)
 * Callees:
 *     sub_18001171C @ 0x18001171C (sub_18001171C.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802C9630 @ 0x1802C9630 (sub_1802C9630.c)
 */

__int64 __fastcall sub_1802C9D00(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x48uLL);
  if ( v6 )
    v7 = (void *)sub_18001171C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0F70, a2, a3);
    sub_1802C9630((volatile signed __int32 *)v7);
  }
  return v5;
}
