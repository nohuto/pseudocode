/*
 * XREFs of sub_1803AFF20 @ 0x1803AFF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803AFB50 @ 0x1803AFB50 (sub_1803AFB50.c)
 */

__int64 __fastcall sub_1803AFF20(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805E2A40;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D1D70, a2, a3);
    sub_1803AFB50(v6);
  }
  return v5;
}
