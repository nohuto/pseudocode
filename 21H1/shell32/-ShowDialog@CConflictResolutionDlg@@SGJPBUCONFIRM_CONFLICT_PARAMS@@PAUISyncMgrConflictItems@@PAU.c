/*
 * XREFs of ?ShowDialog@CConflictResolutionDlg@@SGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8C0D
 * Callers:
 *     ?ConfirmConflict@CTransferConfirmationProxy@@UAGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUCONFIRM_CONFLICT_RESULT@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BA7E20 (-ConfirmConflict@CTransferConfirmationProxy@@UAGJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflict.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9 (-DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z.c)
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YGXXZ @ 0x698B4B57 (-DUI_ShellStyleSheet_UninitThread@@YGXXZ.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 *     ?Create@CConflictResolutionDlg@@SGJPAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z @ 0x69BF8016 (-Create@CConflictResolutionDlg@@SGJPAPAVElement@DirectUI@@PAUHINSTANCE__@@@Z.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF8155 (-CreateResolutionItemsItf@CItemTile@@SGJPAUISyncMgrConflictItems@@PAPAUISyncMgrConflictResolutio.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 *     _TaskDialogIndirect@16 @ 0x69CEE8D7 (_TaskDialogIndirect@16.c)
 */

int __userpurge CConflictResolutionDlg::ShowDialog@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct CONFIRM_CONFLICT_PARAMS *a3,
        struct ISyncMgrConflictItems *a4,
        struct CONFIRM_CONFLICT_RESULT *a5,
        struct ISyncMgrConflictResolutionItems **a6)
{
  int inited; // esi
  _DWORD *v8; // esi
  _DWORD *v9; // ecx
  HINSTANCE v10; // ecx
  bool v11; // zf
  size_t v13; // [esp+4h] [ebp-ACh]
  HLOCAL v15; // [esp+20h] [ebp-90h] BYREF
  HLOCAL hMem; // [esp+24h] [ebp-8Ch] BYREF
  void *v17[2]; // [esp+28h] [ebp-88h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [esp+40h] [ebp-70h] BYREF
  int v19; // [esp+A4h] [ebp-Ch] BYREF
  BOOL pfVerificationFlagChecked; // [esp+A8h] [ebp-8h] BYREF

  *((_DWORD *)a3 + 1) = 0;
  *(_DWORD *)a3 = 0x80000000;
  a4->lpVtbl = 0;
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread();
    if ( inited >= 0 )
    {
      if ( *(_DWORD *)(a2 + 8) == 6 )
      {
        inited = (*(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)a1 + 16))(
                   *(_DWORD *)(*(_DWORD *)a1 + 16),
                   a1,
                   0,
                   v17);
        if ( inited >= 0 )
        {
          inited = SHFormatResMessageArgAlloc((int)g_hinst, 17029, (LPWSTR)&v15, (int)v17[1]);
          if ( inited >= 0 )
          {
            hMem = 0;
            LODWORD(v13) = 92;
            pTaskConfig.cbSize = 96;
            memset(&pTaskConfig.hwndParent, 0, v13);
            pTaskConfig.hwndParent = *(HWND *)a2;
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.pszMainInstruction = (PCWSTR)v15;
            pTaskConfig.dwFlags = 4104;
            pTaskConfig.dwCommonButtons = 6;
            pTaskConfig.pszWindowTitle = (PCWSTR)17028;
            if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v17[0] + 24))(
                   *(_DWORD *)(*(_DWORD *)v17[0] + 24),
                   v17[0],
                   541065216,
                   &v19) < 0
              || (pTaskConfig.pszContent = (PCWSTR)17041, v19 != 0x20000000) )
            {
              pTaskConfig.pszContent = (PCWSTR)17025;
            }
            if ( (*(_BYTE *)(a2 + 4) & 1) != 0
              && *(_DWORD *)(a2 + 20)
              && SHFormatResMessageArgAlloc((int)g_hinst, 17039, (LPWSTR)&hMem, *(_DWORD *)(a2 + 20)) >= 0 )
            {
              pTaskConfig.pszVerificationText = (PCWSTR)hMem;
            }
            inited = TaskDialogIndirect(&pTaskConfig, (int *)&pTaskConfig.cxWidth, 0, &pfVerificationFlagChecked);
            if ( inited >= 0 )
            {
              v11 = pTaskConfig.cxWidth == 6;
              *((_DWORD *)a3 + 1) = pfVerificationFlagChecked;
              if ( v11 )
              {
                inited = CItemTile::CreateResolutionItemsItf(a1, a4);
                if ( inited >= 0 )
                  *(_DWORD *)a3 = 0;
              }
              else if ( pTaskConfig.cxWidth == 7 )
              {
                *(_DWORD *)a3 = -2147483647;
              }
            }
            LocalFree(hMem);
            LocalFree(v15);
          }
          FreeConfirmConflictItem(v17);
        }
      }
      else
      {
        inited = CConflictResolutionDlg::Create((CConflictResolutionDlg **)&v15);
        if ( inited >= 0 )
        {
          v8 = v15;
          v9 = (char *)v15 + 228;
          *((_DWORD *)v15 + 56) = a2;
          ATL::AtlComPtrAssign(v9, a1);
          v10 = g_hinst;
          v8[58] = a3;
          *(_DWORD *)a3 = 0x80000000;
          v8[59] = a4;
          inited = SHFusionDialogBoxParam(v10, 16912, *(_DWORD *)v8[56], CConflictResolutionDlg::s_DialogProc, v8);
        }
      }
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  return inited;
}
