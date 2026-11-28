/*
 * XREFs of sub_1804E15D8 @ 0x1804E15D8
 * Callers:
 *     sub_1804E3634 @ 0x1804E3634 (sub_1804E3634.c)
 *     sub_1804E3720 @ 0x1804E3720 (sub_1804E3720.c)
 * Callees:
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804E2BE0 @ 0x1804E2BE0 (sub_1804E2BE0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E15D8(__int64 a1, char a2, __int64 a3, void **a4)
{
  unsigned int v7; // edi
  _BYTE *v8; // rax
  _BYTE *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180114470(0x30uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = off_1805F07F0;
    *((_QWORD *)v8 + 2) = off_1805F0798;
    *((_DWORD *)v8 + 6) = 1;
    sub_18000BBA0((_QWORD *)v8 + 4, a1);
    v9[40] = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = QISearch(v9, &stru_1805B0870, &stru_18061F7A8, a4);
    sub_1804E2BE0(v9);
  }
  return v7;
}
