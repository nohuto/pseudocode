/*
 * XREFs of ?_AddPathToTree@CScopeDialog@@AAEJXZ @ 0x69A565D8
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnItemClick@CScopeDialog@@UAGJPAUIShellItem@@KK@Z @ 0x69A55E00 (-OnItemClick@CScopeDialog@@UAGJPAUIShellItem@@KK@Z.c)
 *     ?_ValidatePath@CScopeDialog@@AAEJPBGABU_GUID@@PAPAX@Z @ 0x69A59073 (-_ValidatePath@CScopeDialog@@AAEJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CScopeDialog::_AddPathToTree(CScopeDialog *this)
{
  HRESULT v2; // edi
  HWND DlgItem; // esi
  HCURSOR CursorW; // eax
  CScopeDialog *v5; // ecx
  HWND v6; // eax
  void (__thiscall *v7)(_DWORD, _DWORD, struct IShellItem *, int, int); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, struct IShellItem *, int, void **); // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, void *, unsigned int *); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, struct IShellItem *, unsigned int *); // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, struct IShellItem *, int); // ecx
  LPARAM v13; // [esp+0h] [ebp-228h]
  HCURSOR hCursor; // [esp+Ch] [ebp-21Ch]
  void *v15; // [esp+10h] [ebp-218h] BYREF
  struct IShellItem *v16; // [esp+14h] [ebp-214h] BYREF
  unsigned int v17; // [esp+18h] [ebp-210h] BYREF
  WCHAR String[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  v2 = -2147467259;
  DlgItem = GetDlgItem(*((HWND *)this + 6), 260);
  if ( GetWindowTextW(DlgItem, String, 260) )
  {
    CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
    hCursor = SetCursor(CursorW);
    v2 = CScopeDialog::_ValidatePath(v5, String, (const struct _GUID *)v5, (void **)&v16);
    if ( v2 < 0 )
    {
      _ShellMessageBoxW(g_hinst, *((HWND *)this + 6), (LPCWSTR)0x805C, *((LPCWSTR *)this + 12), 0x30u, 0, String);
      SetFocus(DlgItem);
      SendMessageW(DlgItem, 0xB1u, 0xFFFFFFFF00000000uLL, v13);
    }
    else
    {
      SetWindowTextW(DlgItem, &pszSubIdList);
      v6 = GetDlgItem(*((HWND *)this + 6), 259);
      EnableWindow(v6, 0);
      SetFocus(*((HWND *)this + 10));
      v7 = *(void (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, int))(**((_DWORD **)this + 8) + 44);
      v7(v7, *((_DWORD *)this + 8), v16, 2, 2);
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int, void **))(**((_DWORD **)this + 8) + 72);
      v2 = v8(v8, *((_DWORD *)this + 8), v16, 4, &v15);
      if ( v2 >= 0 )
      {
        v9 = *(int (__thiscall **)(_DWORD, _DWORD, void *, unsigned int *))(**((_DWORD **)this + 8) + 56);
        v2 = v9(v9, *((_DWORD *)this + 8), v15, &v17);
        if ( v2 >= 0 && v17 <= 1 )
        {
          v10 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, unsigned int *))(**((_DWORD **)this + 8) + 56);
          v2 = v10(v10, *((_DWORD *)this + 8), v16, &v17);
          if ( v2 >= 0 && (v17 == 1 || v17 == 4) )
          {
            v11 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int))(**((_DWORD **)this + 8) + 60);
            v2 = v11(v11, *((_DWORD *)this + 8), v16, 1);
            if ( v2 >= 0 )
              v2 = CScopeDialog::OnItemClick((CScopeDialog *)((char *)this + 4), v16, 64, 1);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        if ( v2 >= 0 )
          v2 = (*(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *))(**((_DWORD **)this + 8) + 64))(
                 *(_DWORD *)(**((_DWORD **)this + 8) + 64),
                 *((_DWORD *)this + 8),
                 v16);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v16->lpVtbl->Release)(
        v16->lpVtbl->Release,
        v16);
    }
    SetCursor(hCursor);
  }
  return v2;
}
