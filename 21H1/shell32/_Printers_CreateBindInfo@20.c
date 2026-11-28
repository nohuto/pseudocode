/*
 * XREFs of _Printers_CreateBindInfo@20 @ 0x6996926F
 * Callers:
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     ?CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A359D6 (-CreatePrinterItemFromName@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     _SHELL32_Printers_CreateBindInfo@20 @ 0x69AD49A0 (_SHELL32_Printers_CreateBindInfo@20.c)
 * Callees:
 *     ?Release@CPrintersBindInfo@@UAGKXZ @ 0x699692F0 (-Release@CPrintersBindInfo@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __fastcall Printers_CreateBindInfo(int a1, int a2, int a3, int a4, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CPrintersBindInfo *v7; // eax
  CPrintersBindInfo *v8; // edi
  HRESULT v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-1Ch]
  _BYTE v13[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v12) = 20;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v7 = (CPrintersBindInfo *)HeapAlloc(ProcessHeap, 8u, v12);
  v8 = v7;
  if ( !v7 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *((_DWORD *)v7 + 3) = a3;
  *(_DWORD *)v7 = &CPrintersBindInfo::`vftable';
  *((_DWORD *)v7 + 1) = 1;
  *((_DWORD *)v7 + 2) = a2;
  *((_DWORD *)v7 + 4) = a4;
  v9 = QISearch(v7, &stru_6980B8EC, &_GUID_4ef59929_6c53_4934_b4f4_af65ec42aab4, ppv);
  CPrintersBindInfo::Release(v8);
  return v9;
}
