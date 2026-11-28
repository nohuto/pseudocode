/*
 * XREFs of ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180510E80
 * Callers:
 *     <none>
 * Callees:
 *     s_GetShellItemBasedOnSelectionModel @ 0x1800035D0 (s_GetShellItemBasedOnSelectionModel.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800D0A00 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     PickIconDlg @ 0x1801D71E0 (PickIconDlg.c)
 *     SHLoadLibraryFromItem @ 0x180288D84 (SHLoadLibraryFromItem.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180446868 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     s_GetLibraryPinnedState @ 0x180511B3C (s_GetLibraryPinnedState.c)
 *     s_LSCTToFolderType @ 0x180511D70 (s_LSCTToFolderType.c)
 *     SetLibraryPinStateOnItem @ 0x180520690 (SetLibraryPinStateOnItem.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180521CDC (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180521D14 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z @ 0x180521E54 (-SetLibraryIcon@CSaveLocationsTask@@QEAAJPEBGJ@Z.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1805229A0 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLibrarySimpleRibbonCommand::Invoke(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  unsigned int v4; // edi
  int ShellItemBasedOnSelectionModel; // esi
  int v6; // eax
  int v7; // eax
  HWND v8; // rbx
  int v9; // eax
  int Instance; // eax
  int v11; // eax
  CManageLibraryTaskBase *v12; // rbx
  _BYTE v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  int piIconIndex; // [rsp+34h] [rbp-CCh] BYREF
  HWND phwnd; // [rsp+38h] [rbp-C8h] BYREF
  HWND hWndParent[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  struct IShellItem *v19; // [rsp+58h] [rbp-A8h] BYREF
  HWND hwnd[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v19 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((struct IUnknown **)this - 1),
                                     *((_DWORD *)this + 4),
                                     &v19);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_35;
  v6 = *((_DWORD *)this + 4);
  if ( !v6 )
  {
    GetWindowFromSite(*((IUnknown **)this - 1), hWndParent);
    v9 = CManageLibraryDialog::ShowDialog(v19, hWndParent[0], 0LL, 0LL, LMD_DEFAULT);
    goto LABEL_34;
  }
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
      hwnd[0] = 0LL;
      Instance = CSaveLocationsTask::s_CreateInstance(phwnd, v19, 7LL, hwnd);
      v8 = hwnd[0];
      if ( Instance >= 0 )
      {
        *((_DWORD *)hwnd[0] + 14) |= 0x10u;
        ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v8);
      }
LABEL_15:
      if ( v8 )
        CManageLibraryTaskBase::Release((CManageLibraryTaskBase *)v8);
      goto LABEL_35;
    }
    if ( v6 != 3 )
    {
      if ( (unsigned int)(v6 - 8) > 4 )
        goto LABEL_35;
      phwnd = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), &phwnd);
      hwnd[0] = 0LL;
      v7 = CSaveLocationsTask::s_CreateInstance(phwnd, v19, 7LL, hwnd);
      v8 = hwnd[0];
      if ( v7 >= 0 )
      {
        ShellItemBasedOnSelectionModel = s_LSCTToFolderType(*((unsigned int *)this + 4), hWndParent);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          *(_OWORD *)(v8 + 19) = *(_OWORD *)hWndParent;
          *((_DWORD *)v8 + 14) |= 2u;
          ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask((CManageLibraryTaskBase *)v8);
        }
      }
      goto LABEL_15;
    }
    ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v19, v14);
    if ( ShellItemBasedOnSelectionModel < 0 )
      goto LABEL_35;
    LOBYTE(v4) = v14[0] == 0;
    v9 = SetLibraryPinStateOnItem(v19, v4);
LABEL_34:
    ShellItemBasedOnSelectionModel = v9;
    goto LABEL_35;
  }
  phwnd = 0LL;
  ShellItemBasedOnSelectionModel = SHLoadLibraryFromItem(
                                     (__int64)v19,
                                     0,
                                     (__int64)&GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                                     &phwnd);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    memset_0(pszIconFile, 0, 0x208uLL);
    piIconIndex = 0;
    if ( (*(int (__fastcall **)(HWND, LPVOID *))(*(_QWORD *)phwnd + 48LL))(phwnd, &pv) >= 0 )
    {
      ShellItemBasedOnSelectionModel = StringCchCopyW((char *)pszIconFile, 260LL, (char *)pv);
      if ( ShellItemBasedOnSelectionModel >= 0 )
        piIconIndex = PathParseIconLocationW(pszIconFile);
      CoTaskMemFree(pv);
    }
    if ( ShellItemBasedOnSelectionModel >= 0 )
    {
      hwnd[0] = 0LL;
      IUnknown_GetWindow(*((IUnknown **)this - 1), hwnd);
      if ( PickIconDlg(hwnd[0], pszIconFile, 0x104u, &piIconIndex) )
      {
        ShellItemBasedOnSelectionModel = 0;
        hWndParent[0] = 0LL;
        v11 = CSaveLocationsTask::s_CreateInstance(hwnd[0], v19, 7LL, hWndParent);
        v12 = (CManageLibraryTaskBase *)hWndParent[0];
        if ( v11 >= 0 )
        {
          ShellItemBasedOnSelectionModel = CSaveLocationsTask::SetLibraryIcon(
                                             (CSaveLocationsTask *)hWndParent[0],
                                             pszIconFile,
                                             piIconIndex);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            ShellItemBasedOnSelectionModel = CManageLibraryTaskBase::RunTask(v12);
        }
        if ( v12 )
          CManageLibraryTaskBase::Release(v12);
      }
      else
      {
        ShellItemBasedOnSelectionModel = -2147467259;
      }
    }
  }
  if ( phwnd )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)phwnd + 16LL))(phwnd);
LABEL_35:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
