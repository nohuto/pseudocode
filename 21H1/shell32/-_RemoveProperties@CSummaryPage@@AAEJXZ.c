/*
 * XREFs of ?_RemoveProperties@CSummaryPage@@AAEJXZ @ 0x69B41541
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z @ 0x69B40B65 (-_OnCommand@CSummaryPage@@AAEXPAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHFileOperationEx@28 @ 0x69A66862 (_SHFileOperationEx@28.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z @ 0x69B406B4 (-_BuildPropertyChangeArray@CSummaryPage@@AAEJPAPAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AAEXXZ @ 0x69B408AC (-_ClearDirtyFlags@CSummaryPage@@AAEXXZ.c)
 *     _DataObj_GetFolderIDList@8 @ 0x69CB2DDB (_DataObj_GetFolderIDList@8.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

HRESULT __thiscall CSummaryPage::_RemoveProperties(CSummaryPage *this)
{
  HRESULT FolderIDList; // edi
  UINT cxWidth; // edx
  HWND v4; // ecx
  UINT v5; // eax
  size_t v7; // [esp+18h] [ebp-94h]
  LPCITEMIDLIST pidl; // [esp+28h] [ebp-84h] BYREF
  struct IPropertyChangeArray *v9; // [esp+2Ch] [ebp-80h] BYREF
  void *v10; // [esp+30h] [ebp-7Ch] BYREF
  void *v11; // [esp+34h] [ebp-78h] BYREF
  LPVOID pv; // [esp+38h] [ebp-74h] BYREF
  void *v13; // [esp+3Ch] [ebp-70h] BYREF
  void *ppv; // [esp+40h] [ebp-6Ch] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+44h] [ebp-68h] BYREF

  FolderIDList = 0;
  if ( CSummaryPage::_BuildPropertyChangeArray(this, &v9) < 0 )
    return FolderIDList;
  EnableWindow(*((HWND *)this + 11), 0);
  if ( IsDlgButtonChecked(*((HWND *)this + 11), 274) == 1 )
  {
    FolderIDList = DataObj_GetFolderIDList(*((_DWORD *)this + 7), &pidl);
    if ( FolderIDList < 0 )
    {
LABEL_22:
      LODWORD(v7) = 96;
      memset(&pTaskConfig, 0, v7);
      v4 = (HWND)*((_DWORD *)this + 11);
      pTaskConfig.cbSize = 96;
      pTaskConfig.hwndParent = v4;
      pTaskConfig.hInstance = g_hinst;
      pTaskConfig.dwCommonButtons = 32;
      pTaskConfig.pszWindowTitle = (PCWSTR)16534;
      pTaskConfig.pszMainInstruction = (PCWSTR)16535;
      v5 = IsDlgButtonChecked(v4, 274);
      pTaskConfig.hMainIcon = (HICON)0xFFFF;
      pTaskConfig.pszContent = (PCWSTR)(16537 - (v5 != 1));
      TaskDialogIndirect(&pTaskConfig, 0, 0, 0);
      goto LABEL_23;
    }
    FolderIDList = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( FolderIDList >= 0 )
    {
      v10 = 0;
      FolderIDList = CFileOperationRecorder_CreateInstance(pidl, 1, &_GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v10);
      if ( FolderIDList >= 0 )
      {
        FolderIDList = SHFileOperationEx(2u, *((_DWORD *)this + 7), 0, (int)ppv, 88, *((HWND *)this + 4), (int)v10);
        if ( FolderIDList >= 0 )
        {
          FolderIDList = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v10)(
                           **(_DWORD **)v10,
                           v10,
                           &_GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                           &v13);
          if ( FolderIDList >= 0 )
          {
            FolderIDList = (*(int (__thiscall **)(_DWORD, void *, UINT *, LPVOID *))(*(_DWORD *)v13 + 12))(
                             *(_DWORD *)(*(_DWORD *)v13 + 12),
                             v13,
                             &pTaskConfig.cxWidth,
                             &pv);
            if ( FolderIDList >= 0 )
            {
              cxWidth = pTaskConfig.cxWidth;
              if ( pTaskConfig.cxWidth )
              {
                FolderIDList = STORAGE_SHCreateShellItemArray(
                                 pidl,
                                 0,
                                 pTaskConfig.cxWidth,
                                 (LPCITEMIDLIST *)pv,
                                 (IShellItemArray **)&v11);
                if ( FolderIDList >= 0 )
                {
                  FolderIDList = SHFileOperationEx(6u, (int)v11, (int)v9, 0, 0, *((HWND *)this + 4), 0);
                  if ( FolderIDList < 0 )
                    SHFileOperationEx(3u, (int)v11, 0, 0, 20, *((HWND *)this + 4), 0);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
                }
                cxWidth = pTaskConfig.cxWidth;
              }
              FreeIDListArrayChild((LPVOID *)pv, cxWidth);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  else
  {
    FolderIDList = SHFileOperationEx(6u, *((_DWORD *)this + 7), (int)v9, 0, 64, *((HWND *)this + 4), 0);
  }
  if ( FolderIDList < 0 )
    goto LABEL_22;
LABEL_23:
  EnableWindow(*((HWND *)this + 11), 1);
  if ( FolderIDList >= 0 )
    CSummaryPage::_ClearDirtyFlags(this);
  ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyChangeArray *), struct IPropertyChangeArray *))v9->lpVtbl->Release)(
    v9->lpVtbl->Release,
    v9);
  return FolderIDList;
}
