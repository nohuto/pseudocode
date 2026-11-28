/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C98950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x698B0476 (s_GetShellItemBasedOnSelectionModel.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _PickIconDlg@16 @ 0x69A124C0 (_PickIconDlg@16.c)
 *     _SHLoadLibraryFromItem@16 @ 0x69AA0AD3 (_SHLoadLibraryFromItem@16.c)
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     s_GetLibraryPinnedState @ 0x69C993AF (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x69C9954B (s_LSCTToFolderType.c)
 *     _SetLibraryPinStateOnItem@8 @ 0x69CA5C59 (_SetLibraryPinStateOnItem@8.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QAEJPBGJ@Z @ 0x69CA7209 (-SetLibraryIcon@CSaveLocationsTask@@QAEJPBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PAPAV1@@Z @ 0x69CA7B4F (-s_CreateInstance@CSaveLocationsTask@@SGJPAUHWND__@@PAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_.c)
 */

int __stdcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int ShellItemBasedOnSelectionModel; // edi
  int v4; // eax
  _DWORD *v5; // edx
  HWND v6; // ecx
  HWND v7; // edi
  CBaseDlg *v8; // ecx
  int v9; // eax
  int v10; // eax
  CManageLibraryTaskBase *v11; // esi
  int v12; // eax
  CBaseDlg *v13; // esi
  size_t v15; // [esp-4h] [ebp-258h]
  unsigned int v16; // [esp+0h] [ebp-254h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-250h]
  _BYTE v18[19]; // [esp+10h] [ebp-244h] BYREF
  char v19; // [esp+23h] [ebp-231h] BYREF
  LPVOID pv; // [esp+24h] [ebp-230h] BYREF
  CBaseDlg *v21; // [esp+28h] [ebp-22Ch] BYREF
  HWND hwnd; // [esp+2Ch] [ebp-228h] BYREF
  HWND phwnd; // [esp+30h] [ebp-224h] BYREF
  int piIconIndex; // [esp+34h] [ebp-220h] BYREF
  void *v25; // [esp+38h] [ebp-21Ch] BYREF
  WCHAR pszIconFile[266]; // [esp+3Ch] [ebp-218h] BYREF
  int v27; // [esp+250h] [ebp-4h]

  v25 = 0;
  v27 = 0;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, *((_DWORD *)this + 2), &v25);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_36;
  v4 = *((_DWORD *)this + 2);
  if ( !v4 )
  {
    GetWindowFromSite(*((IUnknown **)this - 1), (HWND *)&v21);
    v9 = CManageLibraryDialog::ShowDialog(
           (int)v21,
           (struct IShellItem *)v25,
           (HINSTANCE)this,
           0,
           0,
           0,
           (const unsigned __int16 *)HIDWORD(v15),
           (enum LIBRARYMANAGEDIALOGOPTIONS)v17);
    goto LABEL_35;
  }
  if ( v4 == 1 )
  {
    phwnd = 0;
    LOBYTE(v27) = 1;
    ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                       0,
                                       (int)v25,
                                       0,
                                       (int)&_GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                       &phwnd);
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      LODWORD(v15) = 520;
      memset(pszIconFile, 0, v15);
      piIconIndex = 0;
      if ( (*(int (__thiscall **)(_DWORD, HWND, LPVOID *))(*(_DWORD *)phwnd + 24))(
             *(_DWORD *)(*(_DWORD *)phwnd + 24),
             phwnd,
             &pv) >= 0 )
      {
        ShellItemBasedOnSelectionModel = StringCchCopyW(260, (char *)pszIconFile, (unsigned __int16 *)pv, v16, v17);
        if ( ShellItemBasedOnSelectionModel >= 0 )
          piIconIndex = PathParseIconLocationW(pszIconFile);
        CoTaskMemFree(pv);
      }
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        hwnd = 0;
        IUnknown_GetWindow(*((IUnknown **)this - 1), &hwnd);
        if ( PickIconDlg(hwnd, pszIconFile, 0x104u, &piIconIndex) )
        {
          ShellItemBasedOnSelectionModel = 0;
          v21 = 0;
          LOBYTE(v27) = 2;
          v12 = CSaveLocationsTask::s_CreateInstance(hwnd, v25, 7, &v21);
          v13 = v21;
          if ( v12 >= 0 )
          {
            ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(v21, pszIconFile, piIconIndex);
            if ( ShellItemBasedOnSelectionModel >= 0 )
              ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v13);
          }
          if ( v13 )
            CBaseDlg::Release(v13);
        }
        else
        {
          ShellItemBasedOnSelectionModel = -2147467259;
        }
      }
    }
    LOBYTE(v27) = 3;
    if ( phwnd )
      (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)phwnd + 8))(*(_DWORD *)(*(_DWORD *)phwnd + 8), phwnd);
    goto LABEL_36;
  }
  if ( v4 != 2 )
  {
    if ( v4 != 3 )
    {
      if ( (unsigned int)(v4 - 8) <= 4 )
      {
        phwnd = 0;
        IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
        hwnd = 0;
        LOBYTE(v27) = 5;
        if ( CSaveLocationsTask::s_CreateInstance(phwnd, v25, 7, &hwnd) >= 0 )
        {
          ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((_DWORD *)this + 2), v18);
          if ( ShellItemBasedOnSelectionModel >= 0 )
          {
            v6 = hwnd;
            v7 = hwnd + 13;
            *(_DWORD *)(hwnd + 13) = *(_DWORD *)(HWND)v5;
            *(_DWORD *)++v7 = (HWND__)v5[1];
            *(_DWORD *)++v7 = (HWND__)v5[2];
            v7[1] = (HWND__)v5[3];
            *((_DWORD *)v6 + 8) |= 2u;
            ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v6);
          }
        }
        v8 = (CBaseDlg *)hwnd;
        if ( hwnd )
          goto LABEL_18;
      }
      goto LABEL_36;
    }
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v25, &v19);
    if ( ShellItemBasedOnSelectionModel < 0 )
      goto LABEL_36;
    v9 = SetLibraryPinStateOnItem(v25);
LABEL_35:
    ShellItemBasedOnSelectionModel = v9;
    goto LABEL_36;
  }
  phwnd = 0;
  IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
  piIconIndex = 0;
  LOBYTE(v27) = 4;
  v10 = CSaveLocationsTask::s_CreateInstance(phwnd, v25, 7, &piIconIndex);
  v11 = (CManageLibraryTaskBase *)piIconIndex;
  if ( v10 >= 0 )
  {
    *(_DWORD *)(piIconIndex + 32) |= 0x10u;
    ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v11);
  }
  if ( v11 )
  {
    v8 = v11;
LABEL_18:
    CBaseDlg::Release(v8);
  }
LABEL_36:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
  return ShellItemBasedOnSelectionModel;
}
