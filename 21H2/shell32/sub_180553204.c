/*
 * XREFs of sub_180553204 @ 0x180553204
 * Callers:
 *     sub_18054D660 @ 0x18054D660 (sub_18054D660.c)
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180553400 @ 0x180553400 (sub_180553400.c)
 *     sub_1805534C0 @ 0x1805534C0 (sub_1805534C0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180553204(__int64 a1, __int64 a2, unsigned __int16 *a3, void **a4)
{
  int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 )
    return 2147942487LL;
  v9 = -2147024882;
  v10 = sub_180114470(0x58uLL);
  v11 = v10;
  pv = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 0;
    v10[4] = &unk_180625E70;
    v10[5] = &unk_18061C350;
    *((_DWORD *)v10 + 12) = 1;
    v10[7] = 0LL;
    *v10 = off_1805F3620;
    v10[1] = off_1805F36E0;
    v10[3] = off_1805F3708;
    *((_DWORD *)v10 + 16) = 1;
    v10[9] = 0LL;
    v10[10] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    goto LABEL_12;
  v9 = sub_18004BD04(a3, (__int64 *)&pv);
  if ( v9 >= 0 )
  {
    v9 = sub_180553400(v11, a1, a2, pv);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805D3690, &stru_180622280, a4);
    CoTaskMemFree(pv);
  }
  sub_1805534C0(v11);
  if ( v9 < 0 )
LABEL_12:
    *a4 = 0LL;
  return (unsigned int)v9;
}
