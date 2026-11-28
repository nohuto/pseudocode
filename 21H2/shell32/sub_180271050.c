/*
 * XREFs of sub_180271050 @ 0x180271050
 * Callers:
 *     sub_180218E88 @ 0x180218E88 (sub_180218E88.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18026FBB0 @ 0x18026FBB0 (sub_18026FBB0.c)
 */

__int64 __fastcall sub_180271050(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x20uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &off_1805D7E28;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805D0810, a2, a3);
    sub_18026FBB0(v6);
  }
  return v5;
}
