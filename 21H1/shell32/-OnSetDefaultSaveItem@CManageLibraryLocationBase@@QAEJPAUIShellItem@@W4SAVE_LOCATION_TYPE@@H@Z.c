/*
 * XREFs of ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69C9FCDC
 * Callers:
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA08A2 (-_EnsureSaveLocation@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z @ 0x69CA0F24 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IAEJPAUIShellItem@@@Z.c)
 *     ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z @ 0x69CA1207 (-_HandleSetDefaultSave@CManageLibraryLocationBase@@IAEXW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA2040 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBaseDlg@@QAEKXZ @ 0x69C60FED (-Release@CBaseDlg@@QAEKXZ.c)
 *     ?_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x69CA05F4 (-_ChangeDefaultSave@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION_TYPE@@JPAGI@Z @ 0x69CA18BE (-_LoadSetSaveLocationErrorMessage@CManageLibraryLocationBase@@IAEJPAUIShellItem@@W4SAVE_LOCATION.c)
 *     ?RunTask@CManageLibraryTaskBase@@QAEJXZ @ 0x69CA70E7 (-RunTask@CManageLibraryTaskBase@@QAEJXZ.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPAPAV1@@Z @ 0x69CA7ACC (-s_CreateInstance@CCheckSaveLocationTask@@SGJPAUHWND__@@PAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIP.c)
 */

int __thiscall CManageLibraryLocationBase::OnSetDefaultSaveItem(_DWORD *this, int a2, void *a3, int a4)
{
  int v5; // eax
  int v6; // esi
  int Instance; // edi
  int v8; // eax
  int v9; // ecx
  HWND v10; // eax
  int v11; // eax
  int v13; // [esp-10h] [ebp-230h]
  int v14; // [esp-Ch] [ebp-22Ch]
  int v15; // [esp-8h] [ebp-228h]
  int v16; // [esp-4h] [ebp-224h]
  CBaseDlg *v17; // [esp+Ch] [ebp-214h] BYREF
  int v18; // [esp+10h] [ebp-210h]
  WCHAR cText[260]; // [esp+14h] [ebp-20Ch] BYREF

  v18 = a2;
  v5 = (*(int (__thiscall **)(_DWORD *, void *, _DWORD *, _DWORD *, CBaseDlg **))(*this + 64))(
         this,
         a3,
         this,
         this,
         &v17);
  v6 = v18;
  Instance = CCheckSaveLocationTask::s_CreateInstance(v5, v18, v13, v14, v15, v16);
  if ( Instance >= 0 )
  {
    v8 = CManageLibraryTaskBase::RunTask(v17);
    Instance = v8;
    if ( a4
      && v8 < 0
      && v8 != -2147023673
      && CManageLibraryLocationBase::_LoadSetSaveLocationErrorMessage(v6, a3, v8, cText, v9) >= 0 )
    {
      v10 = (HWND)(*(int (__thiscall **)(_DWORD *))(*this + 64))(this);
      _ShellMessageBoxW(g_hinst, v10, cText, (LPCWSTR)0x8772, 0x30u);
      v6 = v18;
    }
    CBaseDlg::Release(v17);
    if ( Instance >= 0 )
    {
      Instance = CManageLibraryLocationBase::_ChangeDefaultSave(this, v6, a3, 0);
      if ( Instance >= 0 )
      {
        v11 = *this;
        this[6] = 1;
        (*(void (__thiscall **)(_DWORD *))(v11 + 24))(this);
      }
    }
  }
  return Instance;
}
