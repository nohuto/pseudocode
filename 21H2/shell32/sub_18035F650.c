/*
 * XREFs of sub_18035F650 @ 0x18035F650
 * Callers:
 *     sub_18035E91C @ 0x18035E91C (sub_18035E91C.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18035DBE0 @ 0x18035DBE0 (sub_18035DBE0.c)
 */

__int64 __fastcall sub_18035F650(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x20uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805CBCE0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D1840, a2, a3);
    sub_18035DBE0(v6);
  }
  return v5;
}
