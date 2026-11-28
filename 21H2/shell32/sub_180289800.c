/*
 * XREFs of sub_180289800 @ 0x180289800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_180283190 @ 0x180283190 (sub_180283190.c)
 */

__int64 __fastcall sub_180289800(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 15) = 0;
    *v6 = off_1805C9A68;
    v6[2] = off_1805C99F0;
    v6[3] = off_1805C9A10;
    v6[4] = off_1805C9A98;
    v6[5] = off_1805C9AF0;
    *((_DWORD *)v6 + 12) = 1;
    *((_DWORD *)v6 + 14) = 196611;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D0930, a2, a3);
    sub_180283190((volatile signed __int32 *)v7);
  }
  return v5;
}
