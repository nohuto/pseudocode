/*
 * XREFs of sub_1800DA860 @ 0x1800DA860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DA910 @ 0x1800DA910 (sub_1800DA910.c)
 *     sub_1800DA944 @ 0x1800DA944 (sub_1800DA944.c)
 */

__int64 __fastcall sub_1800DA860(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x170uLL);
  if ( v6 )
    v7 = (void *)sub_1800DA944(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C34F0, a2, a3);
    sub_1800DA910(v7);
  }
  return v5;
}
