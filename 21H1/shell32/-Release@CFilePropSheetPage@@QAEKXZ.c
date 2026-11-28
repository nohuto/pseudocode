/*
 * XREFs of ?Release@CFilePropSheetPage@@QAEKXZ @ 0x69B74F4D
 * Callers:
 *     ?_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC42D (-_DrvPrshtApply@@YGHPAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ??1?$CComPtr@VCFilePropSheetPage@@@ATL@@QAE@XZ @ 0x69B183C9 (--1-$CComPtr@VCFilePropSheetPage@@@ATL@@QAE@XZ.c)
 *     ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440 (-Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ??1CEncryptionContextMenu@@MAE@XZ @ 0x69B47160 (--1CEncryptionContextMenu@@MAE@XZ.c)
 *     ?FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69B6B6A0 (-FilePrshtCallback@@YGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     ?_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z @ 0x69B80951 (-_RunWorker@CFilePropSheetPage@@AAEHP6GKPAX@Z@Z.c)
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SGKPAX@Z @ 0x69B817C0 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SGKPAX@Z.c)
 *     ?s_ApplySingleThreadProc@CFilePropSheetPage@@SGKPAX@Z @ 0x69B81830 (-s_ApplySingleThreadProc@CFilePropSheetPage@@SGKPAX@Z.c)
 *     _CFilePropSheetPage_Create@4 @ 0x69B81B2F (_CFilePropSheetPage_Create@4.c)
 *     _EncryptDirectory@4 @ 0x69B81BF0 (_EncryptDirectory@4.c)
 *     _FileSystem_AddPages@12 @ 0x69B81C80 (_FileSystem_AddPages@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __thiscall CFilePropSheetPage::Release(CFilePropSheetPage *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 334);
  if ( !v1 && this )
    (**(void (__thiscall ***)(CFilePropSheetPage *, int))this)(this, 1);
  return v1;
}
