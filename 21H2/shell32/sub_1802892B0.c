/*
 * XREFs of sub_1802892B0 @ 0x1802892B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1802831D0 @ 0x1802831D0 (sub_1802831D0.c)
 */

__int64 __fastcall sub_1802892B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 16) = -1;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 0;
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 13) = 1;
    *v6 = off_1805C9C10;
    v6[2] = off_1805C9C88;
    v6[3] = off_1805C9B78;
    v6[7] = off_1805C9BD0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D09A0, a2, a3);
    sub_1802831D0((volatile signed __int32 *)v7);
  }
  return v5;
}
