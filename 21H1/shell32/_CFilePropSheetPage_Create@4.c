/*
 * XREFs of _CFilePropSheetPage_Create@4 @ 0x69B81B2F
 * Callers:
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440 (-Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     _EncryptDirectory@4 @ 0x69B81BF0 (_EncryptDirectory@4.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CFilePropSheetPage@@QAE@XZ @ 0x69B6AEB9 (--0CFilePropSheetPage@@QAE@XZ.c)
 *     ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D (-Release@CFilePropSheetPage@@QAEKXZ.c)
 *     _CFolderContentsInfo_Create@4 @ 0x69B81BA2 (_CFolderContentsInfo_Create@4.c)
 */

int __thiscall CFilePropSheetPage_Create(CFilePropSheetPage **this)
{
  int v2; // edi
  HANDLE ProcessHeap; // eax
  CFilePropSheetPage *v4; // eax
  CFilePropSheetPage *v5; // eax
  CFilePropSheetPage *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  v2 = -2147024882;
  LODWORD(v9) = 1392;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CFilePropSheetPage *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CFilePropSheetPage::CFilePropSheetPage(v4);
  v6 = v5;
  if ( v5 )
  {
    v2 = CFolderContentsInfo_Create((char *)v5 + 1268);
    if ( v2 < 0 )
      CFilePropSheetPage::Release(v6);
    else
      *this = v6;
  }
  return v2;
}
