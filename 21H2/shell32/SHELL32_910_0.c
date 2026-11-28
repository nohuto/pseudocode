/*
 * XREFs of SHELL32_910_0 @ 0x180266710
 * Callers:
 *     sub_18022E8D0 @ 0x18022E8D0 (sub_18022E8D0.c)
 *     SHELL32_910 @ 0x1802674D0 (SHELL32_910.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180265050 @ 0x180265050 (sub_180265050.c)
 */

__int64 __fastcall SHELL32_910_0(int a1, _QWORD *a2, _QWORD *a3, const IID *a4, void **ppv)
{
  unsigned int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = sub_180114470(0x28uLL);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 1;
    *v10 = off_1805D77B0;
    v10[1] = off_1805D77D8;
    *((_DWORD *)v10 + 5) = a1;
    v10[3] = *a2;
    v10[4] = *a3;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = QISearch(v11, &stru_1805D0690, a4, ppv);
    sub_180265050((volatile signed __int32 *)v11);
  }
  return v9;
}
