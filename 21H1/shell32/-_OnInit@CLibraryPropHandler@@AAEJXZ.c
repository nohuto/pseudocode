/*
 * XREFs of ?_OnInit@CLibraryPropHandler@@AAEJXZ @ 0x69CA1D89
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AAEJXZ @ 0x69CA27EB (-_RestoreLibraryLocations@CLibraryPropHandler@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CalculateSize@CLibraryPropHandler@@AAEJXZ @ 0x69CA044F (-_CalculateSize@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_ConnectShellView@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA06D4 (-_ConnectShellView@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_EnsureExplorerBrowser@CLibraryPropHandler@@AAEJXZ @ 0x69CA07A9 (-_EnsureExplorerBrowser@CLibraryPropHandler@@AAEJXZ.c)
 *     ?_FillTemplateComboBox@CLibraryPropHandler@@AAEXXZ @ 0x69CA0951 (-_FillTemplateComboBox@CLibraryPropHandler@@AAEXXZ.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ @ 0x69CA131F (-_InitDlgIconAndPath@CLibraryPropHandler@@AAEXXZ.c)
 *     ?_IsShared@CLibraryPropHandler@@AAEHXZ @ 0x69CA1525 (-_IsShared@CLibraryPropHandler@@AAEHXZ.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA2424 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ.c)
 *     _IsInUsersLibrariesFolder@4 @ 0x69CA50FB (_IsInUsersLibrariesFolder@4.c)
 */

HRESULT __thiscall CLibraryPropHandler::_OnInit(CLibraryPropHandler *this)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  HWND v4; // eax
  HWND v5; // eax
  int v6; // esi
  HWND v7; // eax
  int v8; // esi
  HWND v9; // eax
  HRESULT v10; // edi
  HWND v11; // eax
  int (__thiscall *v12)(_DWORD, _DWORD, void **); // ecx
  HWND v13; // eax
  HWND v14; // eax
  HWND v15; // eax
  LRESULT v16; // rax
  void (__thiscall *v17)(_DWORD, _DWORD); // esi
  WPARAM v19; // [esp-8h] [ebp-230h]
  __int64 IsShared; // [esp-8h] [ebp-230h]
  BOOL v21; // [esp-4h] [ebp-22Ch]
  const struct _GUID *v22; // [esp+0h] [ebp-228h]
  const struct _GUID *v23; // [esp+0h] [ebp-228h]
  LPARAM v24; // [esp+0h] [ebp-228h]
  const struct _GUID *v25; // [esp+4h] [ebp-224h]
  const struct _GUID *v26; // [esp+4h] [ebp-224h]
  unsigned int v27; // [esp+10h] [ebp-218h] BYREF
  void *v28; // [esp+14h] [ebp-214h] BYREF
  WCHAR Buffer[262]; // [esp+18h] [ebp-210h] BYREF

  DlgItem = GetDlgItem(*((HWND *)this + 89), 34658);
  EnableWindow(DlgItem, 0);
  v3 = GetDlgItem(*((HWND *)this + 89), 34664);
  EnableWindow(v3, 0);
  v4 = GetDlgItem(*((HWND *)this + 89), 34660);
  EnableWindow(v4, 0);
  v5 = GetDlgItem(*((HWND *)this + 89), 34663);
  EnableWindow(v5, 0);
  v6 = IsEqualGUID(v22, v25);
  v7 = GetDlgItem(*((HWND *)this + 89), 34666);
  EnableWindow(v7, v6 == 0);
  v8 = IsEqualGUID(v23, v26);
  v9 = GetDlgItem(*((HWND *)this + 89), 34667);
  EnableWindow(v9, v8 != 0);
  CLibraryPropHandler::_InitDlgIconAndPath(this);
  v10 = CLibraryPropHandler::_EnsureExplorerBrowser(this);
  if ( v10 >= 0 )
  {
    v10 = CManageLibraryLocationBase::_PopulateLocationExplorer(this);
    if ( v10 >= 0 )
    {
      CLibraryPropHandler::_FillTemplateComboBox((HWND *)this);
      if ( IsInUsersLibrariesFolder(*((void **)this + 77)) )
      {
        v21 = !ShouldNavPaneShowAllFolders();
        v11 = GetDlgItem(*((HWND *)this + 89), 34662);
        EnableWindow(v11, v21);
        v12 = *(int (__thiscall **)(_DWORD, _DWORD, void **))(**((_DWORD **)this + 76) + 44);
        v10 = v12(v12, *((_DWORD *)this + 76), &v28);
        if ( v10 < 0 )
          return v10;
        v19 = (unsigned __int8)v28 & 1;
        v13 = GetDlgItem(*((HWND *)this + 89), 34662);
        SendMessageW(v13, 0xF1u, v19, v24);
      }
      else
      {
        v14 = GetDlgItem(*((HWND *)this + 89), 34662);
        EnableWindow(v14, 0);
      }
      IsShared = CLibraryPropHandler::_IsShared((IShellItem **)this);
      v15 = GetDlgItem(*((HWND *)this + 89), 34663);
      v16 = SendMessageW(v15, 0xF1u, IsShared, v24);
      v17 = (void (__thiscall *)(_DWORD, _DWORD))***((_DWORD ***)this + 76);
      v10 = ((int (__fastcall *)(void (__thiscall *)(_DWORD, _DWORD), _DWORD, _DWORD, GUID *, void **))v17)(
              v17,
              HIDWORD(v16),
              *((_DWORD *)this + 76),
              &_GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
              &v28);
      if ( v10 >= 0 )
      {
        v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v28 + 20))(
                *(_DWORD *)(*(_DWORD *)v28 + 20),
                v28,
                &v27);
        if ( v10 >= 0 )
        {
          if ( v27 )
          {
            if ( (unsigned int)(LoadStringW(g_hinst, 0x875Cu, Buffer, 260) - 1) > 0x103 )
            {
              v10 = -2147024774;
            }
            else
            {
              v10 = 0;
              SetDlgItemTextW(*((HWND *)this + 89), 34661, Buffer);
            }
          }
          else
          {
            CLibraryPropHandler::_CalculateSize(this);
          }
        }
        v17 = *(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v28 + 8);
        v17(v17, v28);
      }
      CManageLibraryLocationBase::_ConnectShellView(this, (int)v17);
    }
  }
  return v10;
}
