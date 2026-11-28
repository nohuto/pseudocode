/*
 * XREFs of ?_DlgProc@CRenameDialog@@AAEHIIJ@Z @ 0x69CD8C1A
 * Callers:
 *     ?s_DlgProc@CRenameDialog@@CGHPAUHWND__@@IIJ@Z @ 0x69CDB230 (-s_DlgProc@CRenameDialog@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     _SHBeginLabelEdit@20 @ 0x69CB7B29 (_SHBeginLabelEdit@20.c)
 *     _EnableOKButtonFromID@8 @ 0x69CB81C9 (_EnableOKButtonFromID@8.c)
 */

int __userpurge CRenameDialog::_DlgProc@<eax>(
        CRenameDialog *this@<ecx>,
        int a2@<esi>,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, char *, _DWORD, _DWORD); // ecx
  HWND v7; // eax
  HWND DlgItem; // eax
  INT_PTR v10; // [esp-4h] [ebp-10h]

  switch ( a3 )
  {
    case 2u:
      SHRemoveDefaultDialogFont(*(_DWORD *)this);
      SetWindowLongW(*(HWND *)this, 8, 0);
      return 0;
    case 0x110u:
      DlgItem = GetDlgItem(*(HWND *)this, 1);
      EnableWindow(DlgItem, 0);
      SHSetDefaultDialogFont(*(_DWORD *)this, 102);
      SHBeginLabelEdit(*((IShellFolder **)this + 2), *((LPCITEMIDLIST *)this + 3), a2, *((HWND *)this + 1), 0x104uLL);
      return 1;
    case 0x111u:
      if ( (unsigned __int16)a4 == 1 )
      {
        GetDlgItemTextW(*(HWND *)this, 102, (LPWSTR)this + 8, 260);
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, char *, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 48);
        if ( v6(v6, *((_DWORD *)this + 2), *(_DWORD *)this, *((_DWORD *)this + 3), (char *)this + 16, 0, 0) < 0 )
        {
          DisplayNameOfW(
            *((CControlPanelCategoryFolder **)this + 2),
            *((const struct _ITEMID_CHILD **)this + 3),
            (enum CPVIEW)4097,
            (LPWSTR)this + 8,
            0x104u);
          SetWindowTextW(*((HWND *)this + 1), (LPCWSTR)this + 8);
          SetFocus(*((HWND *)this + 1));
          v7 = GetDlgItem(*(HWND *)this, 1);
          EnableWindow(v7, 0);
          return 0;
        }
        SHChangeNotify(0, 0x3000u, 0, 0);
        LODWORD(v10) = 1;
      }
      else
      {
        if ( (unsigned __int16)a4 != 2 )
        {
          if ( (unsigned __int16)a4 == 102 && HIWORD(a4) == 1024 )
            EnableOKButtonFromID(*(HWND *)this, 102);
          return 0;
        }
        LODWORD(v10) = 2;
      }
      EndDialog(*(HWND *)this, v10);
      break;
  }
  return 0;
}
