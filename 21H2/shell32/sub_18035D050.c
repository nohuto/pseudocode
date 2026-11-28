/*
 * XREFs of sub_18035D050 @ 0x18035D050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18035CD50 @ 0x18035CD50 (sub_18035CD50.c)
 */

__int64 __fastcall sub_18035D050(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = off_1805CBC50;
    *((_DWORD *)v6 + 4) = 2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D17F0, a2, a3);
    sub_18035CD50(v7);
  }
  return v5;
}
