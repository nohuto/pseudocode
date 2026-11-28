/*
 * XREFs of sub_1803CE470 @ 0x1803CE470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803CDBEC @ 0x1803CDBEC (sub_1803CDBEC.c)
 *     sub_1803CDD30 @ 0x1803CDD30 (sub_1803CDD30.c)
 */

__int64 __fastcall sub_1803CE470(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x30uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805E39D0;
    *((_QWORD *)v6 + 2) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = sub_1803CDBEC((__int64)v6);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &stru_1805D2030, a2, a3);
    sub_1803CDD30(v6);
  }
  return (unsigned int)v5;
}
