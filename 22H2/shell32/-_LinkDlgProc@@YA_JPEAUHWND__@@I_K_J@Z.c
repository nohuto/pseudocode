/*
 * XREFs of ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804AE720
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1800E7BCC (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ECE68 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x1804ADCC0 (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804ADEFC (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1804AEDC4 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1804AF81C (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1804AFF04 (_SaveLinkWithElevation.c)
 *     SetPathWordBreakProc @ 0x18057CB98 (SetPathWordBreakProc.c)
 */

__int64 __fastcall _LinkDlgProc(HWND hWndParent, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  UINT v9; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v13; // rax
  HWND Parent; // rax
  HWND v15; // rax
  LONG_PTR v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  HWND DlgItem; // rax
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  LONG_PTR v24; // r8
  void *v25; // rcx
  _WORD v26[264]; // [rsp+30h] [rbp-458h] BYREF
  _WORD v27[264]; // [rsp+240h] [rbp-248h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWndParent, 16);
  switch ( a2 )
  {
    case 2:
      if ( !WindowLongPtrW )
        return 1LL;
      ReplaceDlgIcon(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
LABEL_56:
      if ( !*(_DWORD *)(WindowLongPtrW + 44) )
        return 1LL;
      *(_DWORD *)(WindowLongPtrW + 48) = 0;
LABEL_58:
      SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
      return 1LL;
    case 78:
      if ( *(_DWORD *)(a4 + 16) != -203 )
      {
        if ( *(_DWORD *)(a4 + 16) == -202 )
        {
          if ( *(_QWORD *)(a4 + 24) && *(_DWORD *)(WindowLongPtrW + 44) )
          {
            v25 = *(void **)(WindowLongPtrW + 56);
            *(_DWORD *)(WindowLongPtrW + 48) = 0;
            SetEvent(v25);
          }
          if ( (int)SaveLinkWithElevation(WindowLongPtrW, 0LL) >= 0 )
            return 1LL;
          v24 = 2LL;
        }
        else
        {
          if ( *(_DWORD *)(a4 + 16) != -201 )
            return 1LL;
          v24 = (unsigned int)_ValidateLink((struct LINKPROP_DATA *)WindowLongPtrW) == 0;
        }
        SetWindowLongPtrW(hWndParent, 0, v24);
        return 1LL;
      }
      goto LABEL_56;
    case 272:
      v16 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWndParent, 16, v16);
      *(_QWORD *)(v16 + 16) = hWndParent;
      memset_0(v27, 0, 0x208uLL);
      memset_0(v26, 0, 0x208uLL);
      if ( (*(int (__fastcall **)(_QWORD, _WORD *, __int64, _QWORD, _DWORD))(**(_QWORD **)(v16 + 8) + 24LL))(
             *(_QWORD *)(v16 + 8),
             v27,
             260LL,
             0LL,
             0) >= 0
        && (*(int (__fastcall **)(_QWORD, _WORD *, __int64))(**(_QWORD **)(v16 + 8) + 80LL))(
             *(_QWORD *)(v16 + 8),
             v26,
             260LL) >= 0 )
      {
        v17 = -1LL;
        v18 = -1LL;
        do
          ++v18;
        while ( v26[v18] );
        do
          ++v17;
        while ( v27[v17] );
        if ( (unsigned __int64)(v18 + v17 + 2) >= 0x104 )
        {
          DlgItem = GetDlgItem(*(HWND *)(v16 + 16), 13058);
          EnableWindow(DlgItem, 0);
        }
      }
      SendDlgItemMessageW(hWndParent, 13058, 0xC5u, 0x103uLL, 0LL);
      v20 = GetDlgItem(hWndParent, 13058);
      SetPathWordBreakProc(v20);
      SendDlgItemMessageW(hWndParent, 12290, 0xC5u, 0x103uLL, 0LL);
      v21 = GetDlgItem(hWndParent, 12290);
      SetPathWordBreakProc(v21);
      SendDlgItemMessageW(hWndParent, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWndParent, 13316, 0x403u, 0xFuLL, 6LL);
      v22 = GetDlgItem(hWndParent, 13058);
      SHAutoComplete(v22, 0);
      v23 = GetDlgItem(hWndParent, 12290);
      SHAutoComplete(v23, 0);
      _UpdateLinkDlg((struct LINKPROP_DATA *)v16);
      *(_DWORD *)(v16 + 48) = 1;
      if ( *(_QWORD *)(v16 + 56) )
        SHCreateThread(LinkCheckThreadProc, (void *)v16, 0, (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      *(_DWORD *)(v16 + 36) = 0;
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v9 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v9 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v9;
    }
    if ( a2 == v9 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
        SwitchToThisWindow(LastActivePopup, 1);
      SetForegroundWindow(WindowW);
    }
    return 0LL;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 0x3002u:
    case 0x3302u:
      goto LABEL_62;
    case 0x3362u:
      if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x419, hWndParent, (DLGPROC)_LinkAdvancedDlgProc, WindowLongPtrW) == 1
        && *(_DWORD *)(WindowLongPtrW + 36) == 1 )
      {
        Parent = GetParent(hWndParent);
        SendMessageW(Parent, 0x468u, (WPARAM)hWndParent, 0LL);
      }
      return 1LL;
    case 0x3401u:
    case 0x3404u:
LABEL_62:
      if ( HIWORD(a3) != 768 )
        return 1LL;
      v15 = GetParent(hWndParent);
      SendMessageW(v15, 0x468u, (WPARAM)hWndParent, 0LL);
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
      if ( !*(_DWORD *)(WindowLongPtrW + 44) || !*(_DWORD *)(WindowLongPtrW + 48) )
        return 1LL;
      goto LABEL_58;
    case 0x3406u:
      if ( !(unsigned int)SHFindLinkTarget(*(HWND *)(WindowLongPtrW + 16), *(struct IShellLinkW **)(WindowLongPtrW + 8)) )
        _UpdateLinkDlg((struct LINKPROP_DATA *)WindowLongPtrW);
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)_DoPickIcon((struct LINKPROP_DATA *)WindowLongPtrW) )
        goto LABEL_23;
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        v13 = GetParent(hWndParent);
        SendMessageW(v13, 0x468u, (WPARAM)hWndParent, 0LL);
LABEL_23:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
