/*
 * XREFs of sub_1802893C0 @ 0x1802893C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180283150 @ 0x180283150 (sub_180283150.c)
 */

__int64 __fastcall sub_1802893C0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = off_1805D8718;
    v6[2] = off_1805D8748;
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805B0870, a2, a3);
    sub_180283150((volatile signed __int32 *)v7);
  }
  return v5;
}
