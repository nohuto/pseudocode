/*
 * XREFs of sub_1800FAC40 @ 0x1800FAC40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800FACF0 @ 0x1800FACF0 (sub_1800FACF0.c)
 *     sub_1800FAD24 @ 0x1800FAD24 (sub_1800FAD24.c)
 */

__int64 __fastcall sub_1800FAC40(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x68uLL);
  if ( v6 )
    v7 = (void *)sub_1800FAD24(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805C2880, a2, a3);
    sub_1800FACF0(v7);
  }
  return v5;
}
