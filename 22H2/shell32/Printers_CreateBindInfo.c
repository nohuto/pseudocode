/*
 * XREFs of Printers_CreateBindInfo @ 0x180020120
 * Callers:
 *     ParsePrinterNameEx @ 0x18001FED4 (ParsePrinterNameEx.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FB46C (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_Printers_CreateBindInfo @ 0x1802CAE70 (SHELL32_Printers_CreateBindInfo.c)
 * Callees:
 *     ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x1800201E0 (-Release@CPrintersBindInfo@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall Printers_CreateBindInfo(__int64 a1, int a2, int a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *ppv = 0LL;
  v8 = operator new(0x20uLL);
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &CPrintersBindInfo::`vftable';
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
    v9 = QISearch(v8, &stru_1805BABF0, &GUID_4ef59929_6c53_4934_b4f4_af65ec42aab4, ppv);
    CPrintersBindInfo::Release((CPrintersBindInfo *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
