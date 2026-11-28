/*
 * XREFs of sub_1804E3D20 @ 0x1804E3D20
 * Callers:
 *     sub_1804E3B64 @ 0x1804E3B64 (sub_1804E3B64.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804E2C10 @ 0x1804E2C10 (sub_1804E2C10.c)
 */

__int64 __fastcall sub_1804E3D20(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *((_DWORD *)v6 + 11) = 0;
    v6[6] = 0LL;
    v6[7] = 0LL;
    *v6 = off_1805F0878;
    v6[1] = off_1805F08A8;
    v6[2] = off_1805F0820;
    v6[4] = off_1805F0850;
    *((_DWORD *)v6 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805D2E70, a2, a3);
    sub_1804E2C10((volatile signed __int32 *)v7);
  }
  return v5;
}
