/*
 * XREFs of sub_1805505EC @ 0x1805505EC
 * Callers:
 *     sub_18054D5E0 @ 0x18054D5E0 (sub_18054D5E0.c)
 *     sub_18054ED90 @ 0x18054ED90 (sub_18054ED90.c)
 *     sub_18054FA90 @ 0x18054FA90 (sub_18054FA90.c)
 *     sub_18055197C @ 0x18055197C (sub_18055197C.c)
 * Callees:
 *     sub_1800E7008 @ 0x1800E7008 (sub_1800E7008.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 */

__int64 __fastcall sub_1805505EC(__int64 a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  void **v5; // rdi
  int v7; // ebx

  v5 = ppv;
  *ppv = 0LL;
  v7 = sub_1800E7008(a1, a2, a3, (__int64 *)&ppv);
  if ( v7 >= 0 )
  {
    v7 = QISearch(ppv, &stru_1805D3580, a4, v5);
    sub_1805514B0(ppv);
  }
  return (unsigned int)v7;
}
