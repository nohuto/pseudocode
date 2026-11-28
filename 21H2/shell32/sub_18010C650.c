/*
 * XREFs of sub_18010C650 @ 0x18010C650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18010C730 @ 0x18010C730 (sub_18010C730.c)
 */

__int64 __fastcall sub_18010C650(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = off_1805C6340;
    v5[1] = off_1805C6318;
    v5[2] = off_1805C62F8;
    v5[3] = off_1805C62D8;
    v5[4] = off_1805C62B0;
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805C6230, a2, a3);
    sub_18010C730(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
