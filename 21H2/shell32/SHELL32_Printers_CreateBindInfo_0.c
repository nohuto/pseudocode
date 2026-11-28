/*
 * XREFs of SHELL32_Printers_CreateBindInfo_0 @ 0x1800171B0
 * Callers:
 *     sub_180016F64 @ 0x180016F64 (sub_180016F64.c)
 *     sub_1801FD59C @ 0x1801FD59C (sub_1801FD59C.c)
 *     SHELL32_Printers_CreateBindInfo @ 0x1802CC1E0 (SHELL32_Printers_CreateBindInfo.c)
 * Callees:
 *     sub_180017270 @ 0x180017270 (sub_180017270.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall SHELL32_Printers_CreateBindInfo_0(__int64 a1, int a2, int a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *ppv = 0LL;
  v8 = (_DWORD *)sub_1800B8AC0(0x20uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805D50B8;
    v8[3] = a2;
    v8[4] = a3;
    *((_QWORD *)v8 + 3) = a4;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_1805B0CC0, &stru_180618778, ppv);
    sub_180017270(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
