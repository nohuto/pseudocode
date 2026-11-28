/*
 * XREFs of sub_1803FB380 @ 0x1803FB380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803FB340 @ 0x1803FB340 (sub_1803FB340.c)
 */

__int64 __fastcall sub_1803FB380(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x10uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805E5C10;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D23A0, a2, a3);
    sub_1803FB340(v6);
  }
  return v5;
}
