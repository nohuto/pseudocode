/*
 * XREFs of sub_18044BF94 @ 0x18044BF94
 * Callers:
 *     sub_1800D8BF8 @ 0x1800D8BF8 (sub_1800D8BF8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18044BD54 @ 0x18044BD54 (sub_18044BD54.c)
 *     sub_18044BE80 @ 0x18044BE80 (sub_18044BE80.c)
 */

__int64 __fastcall sub_18044BF94(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64), __int64 a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 5) = 0;
    *((_DWORD *)v6 + 15) = 0;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 14) = 0;
    *v6 = off_1805EB200;
    v6[1] = off_1805EB1D0;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_18044BD54((__int64)v7, a1);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805D2600, &stru_18061F098, a3);
    sub_18044BE80((__int64)v7);
  }
  return (unsigned int)v5;
}
