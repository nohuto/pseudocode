/*
 * XREFs of sub_1804EE930 @ 0x1804EE930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1804EE900 @ 0x1804EE900 (sub_1804EE900.c)
 */

__int64 __fastcall sub_1804EE930(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = off_1805F0F28;
    v6[1] = off_1805F0F08;
    v6[2] = off_1805F0ED8;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D2F60, a2, a3);
    sub_1804EE900((__int64)v7);
  }
  return v5;
}
