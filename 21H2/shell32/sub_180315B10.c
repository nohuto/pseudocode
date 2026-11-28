/*
 * XREFs of sub_180315B10 @ 0x180315B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180311B00 @ 0x180311B00 (sub_180311B00.c)
 */

__int64 __fastcall sub_180315B10(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *v6 = &off_1805DBD68;
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 5) = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D10E0, a2, a3);
    sub_180311B00((__int64)v7);
  }
  return v5;
}
