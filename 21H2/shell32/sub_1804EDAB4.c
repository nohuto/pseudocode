/*
 * XREFs of sub_1804EDAB4 @ 0x1804EDAB4
 * Callers:
 *     sub_1804EB2E8 @ 0x1804EB2E8 (sub_1804EB2E8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804E85E0 @ 0x1804E85E0 (sub_1804E85E0.c)
 *     sub_1804ECE68 @ 0x1804ECE68 (sub_1804ECE68.c)
 */

__int64 __fastcall sub_1804EDAB4(__int64 a1, __int64 a2, void *a3, __int64 a4, void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  int v10; // edi

  v8 = sub_180114470(0x270uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    *v8 = off_1805F0B98;
    v8[2] = off_1805F0BC8;
    *((_DWORD *)v8 + 6) = 1;
    v8[77] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1804ECE68((__int64)v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805D0A00, &stru_18061F7A8, ppv);
    sub_1804E85E0((__int64)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
