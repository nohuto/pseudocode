/*
 * XREFs of ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED
 * Callers:
 *     ?CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z @ 0x69C26410 (-CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z.c)
 *     ?BaseDlgPropSheetCallback@CBaseDlg@@SGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z @ 0x69C60EC0 (-BaseDlgPropSheetCallback@CBaseDlg@@SGIPAUHWND__@@IPAU_PROPSHEETPAGEW@@@Z.c)
 *     ?OnDestroy@CBaseDlg@@MAEJIJ@Z @ 0x69C60FB0 (-OnDestroy@CBaseDlg@@MAEJIJ@Z.c)
 *     ??1?$CComPtr@VCSaveLocationsTask@@@ATL@@QAE@XZ @ 0x69C9816C (--1-$CComPtr@VCSaveLocationsTask@@@ATL@@QAE@XZ.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950 (-Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AAEJXZ @ 0x69CA1A6C (-_OnApply@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA213C (-_OnOK@CManageLibraryLocationBase@@IAEJXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z @ 0x69CA7A4A (-s_CreateInstance@CCheckLocationIndexedTask@@SGJPAUHWND__@@PAUIShellItem@@IIPAPAV1@@Z.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPAPAV1@@Z @ 0x69CA7ACC (-s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIP.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PAPAV1@@Z @ 0x69CA7B4F (-s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_.c)
 *     ?s_RunTask@CManageLibraryTaskBase@@SGKPAX@Z @ 0x69CA7BE0 (-s_RunTask@CManageLibraryTaskBase@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __thiscall CBaseDlg::Release(CBaseDlg *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (**(void (__thiscall ***)(CBaseDlg *, int))this)(this, 1);
  return v1;
}
