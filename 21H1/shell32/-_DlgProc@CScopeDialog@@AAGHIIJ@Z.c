/*
 * XREFs of ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E
 * Callers:
 *     ?s_DlgProc@CScopeDialog@@CGHPAUHWND__@@IIJ@Z @ 0x69A59190 (-s_DlgProc@CScopeDialog@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _RemoveWindowSubclass@12 @ 0x699553CE (_RemoveWindowSubclass@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddPathToTree@CScopeDialog@@AAEJXZ @ 0x69A565D8 (-_AddPathToTree@CScopeDialog@@AAEJXZ.c)
 *     ?_OnDestroyDlg@CScopeDialog@@AAEXXZ @ 0x69A582BE (-_OnDestroyDlg@CScopeDialog@@AAEXXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0 (-_RemoveAll@CScopeDialog@@AAEJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944 (-_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ.c)
 */

BOOL __userpurge CScopeDialog::_DlgProc@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        CScopeDialog *this,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v6; // ebx
  HWND DlgItem; // eax
  int WindowTextW; // eax
  HWND v10; // eax
  HWND v11; // eax
  _DWORD **v12; // ecx
  __int128 v14; // [esp-4h] [ebp-20h]
  BOOL v15; // [esp-4h] [ebp-20h]
  LPARAM v16; // [esp+0h] [ebp-1Ch]
  int v18; // [esp+Ch] [ebp-10h]
  void *v19; // [esp+10h] [ebp-Ch] BYREF
  WCHAR String[2]; // [esp+14h] [ebp-8h] BYREF

  v6 = 1;
  switch ( a1 )
  {
    case 2:
      if ( (*(_BYTE *)(a2 + 44) & 0x20) == 0 )
      {
        GetDlgItem(*(HWND *)(a2 + 24), 260);
        RemoveWindowSubclass((HWND)0x14, (SUBCLASSPROC)DWORD1(v14), *((UINT_PTR *)&v14 + 1));
      }
      CScopeDialog::_OnDestroyDlg((CScopeDialog *)a2);
      return v6;
    case 21:
    case 26:
    case 78:
LABEL_27:
      v12 = *(_DWORD ***)(a2 + 32);
      if ( v12
        && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v12)(
             **v12,
             v12,
             &_GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
             &v19) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, CScopeDialog *, unsigned int, WCHAR *))(*(_DWORD *)v19 + 12))(
          *(_DWORD *)(*(_DWORD *)v19 + 12),
          v19,
          *(_DWORD *)(a2 + 24),
          a1,
          this,
          a4,
          String);
        SetWindowLongW(*(HWND *)(a2 + 24), 0, *(LONG *)String);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
      }
      return v6;
    case 272:
      CScopeDialog::_OnInitDlg((CScopeDialog *)a2);
      return v6;
  }
  if ( a1 != 273 )
  {
    if ( a1 != 785 )
      return 0;
    goto LABEL_27;
  }
  switch ( (unsigned __int16)this )
  {
    case 1u:
LABEL_25:
      LODWORD(v14) = 1;
      return EndDialog(*(HWND *)(a2 + 24), v14);
    case 2u:
      *(_DWORD *)(a2 + 84) = -2147467260;
      goto LABEL_25;
    case 0x103u:
      CScopeDialog::_AddPathToTree((CScopeDialog *)a2);
      return v6;
    case 0x104u:
      goto LABEL_16;
    case 0x108u:
      CScopeDialog::_RemoveSelectedBasketItem((CScopeDialog *)a2);
      return v6;
    case 0x109u:
      CScopeDialog::_RemoveAll((CScopeDialog *)a2);
LABEL_16:
      if ( (*(_BYTE *)(a2 + 44) & 0x20) == 0 && HIWORD(this) == 768 )
      {
        DlgItem = GetDlgItem(*(HWND *)(a2 + 24), 260);
        WindowTextW = GetWindowTextW(DlgItem, String, 2);
        v18 = WindowTextW > 0;
        if ( v18 != *(_DWORD *)(a2 + 88) )
        {
          v15 = WindowTextW > 0;
          v10 = GetDlgItem(*(HWND *)(a2 + 24), 259);
          EnableWindow(v10, v15);
          if ( v18 )
          {
            SendMessageW(*(HWND *)(a2 + 24), 0x401u, 0x103uLL, *(LPARAM *)((char *)&v14 + 4));
            v11 = GetDlgItem(*(HWND *)(a2 + 24), 1);
            SendMessageW(v11, 0xF4u, 0x100000000uLL, v16);
          }
          *(_DWORD *)(a2 + 88) = v18;
        }
      }
      break;
  }
  return v6;
}
