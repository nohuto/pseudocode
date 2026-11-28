/*
 * XREFs of sub_180105FC0 @ 0x180105FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180106070 @ 0x180106070 (sub_180106070.c)
 *     sub_1801060A8 @ 0x1801060A8 (sub_1801060A8.c)
 */

__int64 __fastcall sub_180105FC0(__int64 a1, const IID *a2, void **a3)
{
  LPVOID v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x290uLL);
  if ( v5 )
    v6 = (void *)sub_1801060A8(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805C3E50, a2, a3);
    sub_180106070(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
