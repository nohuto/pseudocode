/*
 * XREFs of sub_1800190D0 @ 0x1800190D0
 * Callers:
 *     sub_180018D30 @ 0x180018D30 (sub_180018D30.c)
 * Callees:
 *     sub_1800191A0 @ 0x1800191A0 (sub_1800191A0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_1800190D0(__int64 a1, void **a2)
{
  __int64 v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  v4 = sub_1800B8AC0(0x28uLL);
  v5 = (void *)v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)v4 = off_1805B12D0;
    *(_QWORD *)(v4 + 8) = off_1805B12A0;
    *(_DWORD *)(v4 + 24) = 1;
    *(_QWORD *)(v4 + 32) = a1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805B1270, &stru_1806188E8, a2);
    sub_1800191A0(v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v6;
}
