/*
 * XREFs of SHELL32_CreateConfirmationInterrupt_0 @ 0x1804122AC
 * Callers:
 *     SHELL32_CreateConfirmationInterrupt @ 0x1802CBF90 (SHELL32_CreateConfirmationInterrupt.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18040D7D0 @ 0x18040D7D0 (sub_18040D7D0.c)
 *     sub_180410530 @ 0x180410530 (sub_180410530.c)
 */

__int64 __fastcall SHELL32_CreateConfirmationInterrupt_0(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = sub_180114470(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 14) = 0;
    *v6 = off_1805E7E98;
    v6[1] = off_1805E7EE8;
    *((_DWORD *)v6 + 9) = 8;
    *((_DWORD *)v6 + 10) = 8;
    *((_DWORD *)v6 + 4) = 1;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
    v6[11] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180410530((__int64)v7, a1);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_1805D2410, a2, a3);
    sub_18040D7D0((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
