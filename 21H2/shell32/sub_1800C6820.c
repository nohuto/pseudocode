/*
 * XREFs of sub_1800C6820 @ 0x1800C6820
 * Callers:
 *     sub_1800C66B0 @ 0x1800C66B0 (sub_1800C66B0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800C68E0 @ 0x1800C68E0 (sub_1800C68E0.c)
 */

__int64 __fastcall sub_1800C6820(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = sub_1800B8AC0(0x90uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 34) = 0;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[15] = 0LL;
    *v4 = off_1805C11E0;
    v4[1] = off_1805C1148;
    v4[2] = off_1805C1120;
    *((_DWORD *)v4 + 35) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805C10D0, &stru_180621360, a3);
    sub_1800C68E0(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
