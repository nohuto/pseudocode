/*
 * XREFs of sub_18035F6F0 @ 0x18035F6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18035D228 @ 0x18035D228 (sub_18035D228.c)
 *     sub_18035DC40 @ 0x18035DC40 (sub_18035DC40.c)
 */

__int64 __fastcall sub_18035F6F0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xB0uLL);
  if ( v6 )
    v7 = (void *)sub_18035D228((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D1810, a2, a3);
    sub_18035DC40((volatile signed __int32 *)v7);
  }
  return v5;
}
