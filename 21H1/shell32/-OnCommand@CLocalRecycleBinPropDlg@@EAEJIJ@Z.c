/*
 * XREFs of ?OnCommand@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26580
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetSelectedItem@CLocalRecycleBinPropDlg@@AAEPAVCRecycleBinData@@XZ @ 0x69C269F8 (-_GetSelectedItem@CLocalRecycleBinPropDlg@@AAEPAVCRecycleBinData@@XZ.c)
 *     ?OnCommand@CBaseDlg@@MAEJIJ@Z @ 0x69C60F60 (-OnCommand@CBaseDlg@@MAEJIJ@Z.c)
 */

int __thiscall CLocalRecycleBinPropDlg::OnCommand(HWND *this, unsigned int a2, int a3)
{
  int v4; // edi
  HWND v5; // eax
  struct CRecycleBinData *v6; // ebx
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  HWND v10; // eax
  HWND DlgItem; // eax
  struct CRecycleBinData *SelectedItem; // eax
  HWND v13; // esi
  HWND Parent; // eax
  LPARAM v16; // [esp+0h] [ebp-20Ch]
  WCHAR String[256]; // [esp+8h] [ebp-204h] BYREF

  v4 = 0;
  switch ( (unsigned __int16)a2 )
  {
    case 0x3E8u:
      DlgItem = GetDlgItem(this[1], 1003);
      if ( DlgItem )
        EnableWindow(DlgItem, 0);
      SelectedItem = CLocalRecycleBinPropDlg::_GetSelectedItem((CLocalRecycleBinPropDlg *)this);
      if ( SelectedItem )
        *((_DWORD *)SelectedItem + 4) = 1;
      goto LABEL_22;
    case 0x3E9u:
      v10 = GetDlgItem(this[1], 1003);
      EnableWindow(v10, 1);
      *((_DWORD *)CLocalRecycleBinPropDlg::_GetSelectedItem((CLocalRecycleBinPropDlg *)this) + 4) = 0;
      goto LABEL_22;
    case 0x3EBu:
      if ( HIWORD(a2) != 768 )
        return v4;
      v5 = GetDlgItem(this[1], 1003);
      if ( GetWindowTextW(v5, String, 256) )
      {
        v6 = CLocalRecycleBinPropDlg::_GetSelectedItem((CLocalRecycleBinPropDlg *)this);
        if ( v6 )
        {
          v7 = StrToIntW(String);
          v8 = *((_DWORD *)v6 + 1);
          v9 = v7;
          if ( v7 <= v8 )
            v9 = *((_DWORD *)v6 + 1);
          if ( v9 >= *((_DWORD *)v6 + 2) )
          {
            v7 = *((_DWORD *)v6 + 2);
          }
          else if ( v7 <= v8 )
          {
            v7 = *((_DWORD *)v6 + 1);
          }
          *((_DWORD *)v6 + 3) = v7;
        }
      }
LABEL_22:
      v13 = this[1];
      Parent = GetParent(v13);
      SendMessageW(Parent, 0x468u, (unsigned int)v13, v16);
      return v4;
    case 0x3EDu:
      goto LABEL_22;
  }
  return CBaseDlg::OnCommand((CBaseDlg *)this, a2, a3);
}
