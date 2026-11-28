/*
 * XREFs of sub_1804AF960 @ 0x1804AF960
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EEF78 @ 0x1801EEF78 (sub_1801EEF78.c)
 *     sub_1804AEF00 @ 0x1804AEF00 (sub_1804AEF00.c)
 *     sub_1804AF13C @ 0x1804AF13C (sub_1804AF13C.c)
 *     sub_1804B0004 @ 0x1804B0004 (sub_1804B0004.c)
 *     sub_1804B0A5C @ 0x1804B0A5C (sub_1804B0A5C.c)
 *     sub_1804B1144 @ 0x1804B1144 (sub_1804B1144.c)
 *     sub_18057DF18 @ 0x18057DF18 (sub_18057DF18.c)
 */

__int64 __fastcall sub_1804AF960(HWND hWndParent, int a2, int a3, __int64 a4)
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
      sub_1801EEF78(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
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
          if ( (int)sub_1804B1144(WindowLongPtrW, 0LL) >= 0 )
            return 1LL;
          v24 = 2LL;
        }
        else
        {
          if ( *(_DWORD *)(a4 + 16) != -201 )
            return 1LL;
          v24 = (unsigned int)sub_1804B0A5C(WindowLongPtrW) == 0;
        }
        SetWindowLongPtrW(hWndParent, 0, v24);
        return 1LL;
      }
      goto LABEL_56;
    case 272:
      v16 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWndParent, 16, v16);
      *(_QWORD *)(v16 + 16) = hWndParent;
      memset(v27, 0, 0x208uLL);
      memset(v26, 0, 0x208uLL);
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
      sub_18057DF18(v20);
      SendDlgItemMessageW(hWndParent, 12290, 0xC5u, 0x103uLL, 0LL);
      v21 = GetDlgItem(hWndParent, 12290);
      sub_18057DF18(v21);
      SendDlgItemMessageW(hWndParent, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWndParent, 13316, 0x403u, 0xFuLL, 6LL);
      v22 = GetDlgItem(hWndParent, 13058);
      SHAutoComplete(v22, 0);
      v23 = GetDlgItem(hWndParent, 12290);
      SHAutoComplete(v23, 0);
      sub_1804B0004(v16);
      *(_DWORD *)(v16 + 48) = 1;
      if ( *(_QWORD *)(v16 + 56) )
        SHCreateThread(sub_1804B0F80, (void *)v16, 0, (LPTHREAD_START_ROUTINE)sub_1804AF580);
      *(_DWORD *)(v16 + 36) = 0;
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v9 = dword_1807026C4;
    if ( !dword_1807026C4 )
    {
      v9 = RegisterWindowMessageW(L"ActivateDesktop");
      dword_1807026C4 = v9;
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
      if ( sub_1800E7798(hInstance, (LPCWSTR)0x419, hWndParent, (DLGPROC)sub_1804AF5A0, WindowLongPtrW) == 1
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
      if ( !(unsigned int)sub_1804AEF00(*(_QWORD *)(WindowLongPtrW + 16), *(_QWORD *)(WindowLongPtrW + 8)) )
        sub_1804B0004(WindowLongPtrW);
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)sub_1804AF13C(WindowLongPtrW) )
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
