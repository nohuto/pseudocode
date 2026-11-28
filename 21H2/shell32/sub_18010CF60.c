/*
 * XREFs of sub_18010CF60 @ 0x18010CF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18010D030 @ 0x18010D030 (sub_18010D030.c)
 */

__int64 __fastcall sub_18010CF60(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = off_1805D54F8;
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 14) = 0x10000;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805C63E0, a2, a3);
    sub_18010D030(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
