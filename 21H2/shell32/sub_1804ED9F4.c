/*
 * XREFs of sub_1804ED9F4 @ 0x1804ED9F4
 * Callers:
 *     sub_1804E6AB0 @ 0x1804E6AB0 (sub_1804E6AB0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804E85B0 @ 0x1804E85B0 (sub_1804E85B0.c)
 */

__int64 __fastcall sub_1804ED9F4(char *Src, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // edi

  v5 = sub_180114470(0x30uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[4] = 0LL;
    *v5 = off_1805F0C80;
    v5[2] = off_1805F0C48;
    *((_DWORD *)v5 + 6) = 1;
    v5[5] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = sub_1800358A8(Src, v6 + 5);
    if ( v7 >= 0 )
      v7 = QISearch(v6, &stru_1805D2EC0, &stru_1806230E0, a3);
    sub_1804E85B0((__int64)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
