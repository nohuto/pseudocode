/*
 * XREFs of sub_180104990 @ 0x180104990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180104A60 @ 0x180104A60 (sub_180104A60.c)
 */

__int64 __fastcall sub_180104990(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1800B8AC0(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = off_1805C3C28;
    v5[1] = off_1805C3C08;
    v5[2] = off_1805C3BE0;
    v5[3] = off_1805C3BC0;
    *((_DWORD *)v5 + 8) = 1;
    *((_DWORD *)v5 + 12) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805C3B70, a2, a3);
    sub_180104A60(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
