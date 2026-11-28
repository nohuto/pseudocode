/*
 * XREFs of ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360
 * Callers:
 *     <none>
 * Callees:
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22 (-_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z.c)
 *     ?_FindTarget@@YGXPAULINKPROP_DATA@@@Z @ 0x69C49F65 (-_FindTarget@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z @ 0x69C4A763 (-_UpdateLinkDlg@@YGXPAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YGHPAULINKPROP_DATA@@@Z @ 0x69C4AF61 (-_ValidateLink@@YGHPAULINKPROP_DATA@@@Z.c)
 *     __SaveLinkWithElevation@8 @ 0x69C4B4D9 (__SaveLinkWithElevation@8.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 *     _SetPathWordBreakProc@8 @ 0x69CEE845 (_SetPathWordBreakProc@8.c)
 */

int __stdcall _LinkDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  LONG WindowLongW; // esi
  int v5; // edi
  UINT v6; // eax
  HWND WindowW; // esi
  HWND LastActivePopup; // eax
  HWND v9; // eax
  HWND Parent; // eax
  HWND v12; // eax
  HWND DlgItem; // eax
  HWND v14; // eax
  HWND v15; // eax
  HWND v16; // eax
  LONG v17; // [esp-4h] [ebp-10h]
  void *v18; // [esp-4h] [ebp-10h]
  LPARAM v19; // [esp+0h] [ebp-Ch]
  LPARAM v20; // [esp+0h] [ebp-Ch]
  LPARAM v21; // [esp+0h] [ebp-Ch]
  LPARAM v22; // [esp+0h] [ebp-Ch]
  struct LINKPROP_DATA *v23; // [esp+0h] [ebp-Ch]

  WindowLongW = GetWindowLongW(hWnd, 8);
  v5 = 1;
  switch ( a2 )
  {
    case 2u:
      if ( !WindowLongW )
        return 1;
      ReplaceDlgIcon(0, v19, (HICON)HIDWORD(v19));
      goto LABEL_49;
    case 0x4Eu:
      if ( a4[2] != -203 )
      {
        if ( a4[2] == -202 )
        {
          if ( a4[3] && *(_DWORD *)(WindowLongW + 28) )
          {
            v18 = *(void **)(WindowLongW + 36);
            *(_DWORD *)(WindowLongW + 32) = 0;
            SetEvent(v18);
          }
          if ( _SaveLinkWithElevation(WindowLongW, 0) < 0 )
            SetWindowLongW(hWnd, 0, 2);
        }
        else if ( a4[2] == -201 )
        {
          v17 = _ValidateLink((struct LINKPROP_DATA *)v19) == 0;
          SetWindowLongW(hWnd, 0, v17);
        }
        return 1;
      }
LABEL_49:
      if ( *(_DWORD *)(WindowLongW + 28) )
      {
        *(_DWORD *)(WindowLongW + 32) = 0;
LABEL_51:
        SetEvent(*(HANDLE *)(WindowLongW + 36));
        return 1;
      }
      return 1;
    case 0x110u:
      WindowLongW = a4[7];
      SetWindowLongW(hWnd, 8, WindowLongW);
      v5 = 0;
      *(_DWORD *)(WindowLongW + 8) = hWnd;
      SendDlgItemMessageW(hWnd, 13058, 0xC5u, 0x103uLL, v19);
      DlgItem = GetDlgItem(hWnd, 13058);
      SetPathWordBreakProc(DlgItem);
      SendDlgItemMessageW(hWnd, 12290, 0xC5u, 0x103uLL, v20);
      v14 = GetDlgItem(hWnd, 12290);
      SetPathWordBreakProc(v14);
      SendDlgItemMessageW(hWnd, 13313, 0xC5u, 0x103uLL, v21);
      SendDlgItemMessageW(hWnd, 13316, 0x403u, 0x60000000FuLL, v22);
      v15 = GetDlgItem(hWnd, 13058);
      SHAutoComplete(v15, 0);
      v16 = GetDlgItem(hWnd, 12290);
      SHAutoComplete(v16, 0);
      _UpdateLinkDlg(v23);
      *(_DWORD *)(WindowLongW + 32) = 1;
      if ( *(_DWORD *)(WindowLongW + 36) )
        SHCreateThread(_LinkCheckThreadProc, (void *)WindowLongW, 0, (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      goto LABEL_35;
  }
  if ( a2 != 273 )
  {
    v6 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v6 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v6;
    }
    if ( a2 == v6 )
    {
      WindowW = FindWindowW(L"Progman", 0);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
        SwitchToThisWindow(LastActivePopup, 1);
      SetForegroundWindow(WindowW);
    }
    return 0;
  }
  if ( (unsigned __int16)a3 <= 0x3404u )
  {
    switch ( (unsigned __int16)a3 )
    {
      case 0x3404u:
      case 0x3002u:
      case 0x3302u:
        goto LABEL_55;
      case 0x3362u:
        if ( SHFusionDialogBoxParam(g_hinst, 1049, hWnd, _LinkAdvancedDlgProc, WindowLongW) == 1
          && *(_DWORD *)(WindowLongW + 20) == 1 )
        {
          Parent = GetParent(hWnd);
          SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v19);
        }
        return 1;
      case 0x3401u:
LABEL_55:
        if ( HIWORD(a3) != 768 )
          return 1;
        v9 = GetParent(hWnd);
        SendMessageW(v9, 0x468u, (unsigned int)hWnd, v19);
        *(_DWORD *)(WindowLongW + 20) = 1;
        if ( !*(_DWORD *)(WindowLongW + 28) || !*(_DWORD *)(WindowLongW + 32) )
          return 1;
        goto LABEL_51;
    }
    return 0;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 0x3406u:
      _FindTarget((struct LINKPROP_DATA *)v19);
      break;
    case 0x3407u:
      if ( _DoPickIcon(WindowLongW) )
        goto LABEL_35;
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        v12 = GetParent(hWnd);
        SendMessageW(v12, 0x468u, (unsigned int)hWnd, v19);
LABEL_35:
        *(_DWORD *)(WindowLongW + 20) = v5;
      }
      break;
    default:
      return 0;
  }
  return 1;
}
