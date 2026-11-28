/*
 * XREFs of sub_180057AF0 @ 0x180057AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180057C38 @ 0x180057C38 (sub_180057C38.c)
 *     sub_18006B250 @ 0x18006B250 (sub_18006B250.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall sub_180057AF0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdx
  LONG_PTR v10; // rbx
  LRESULT v12; // rbx
  __int64 v13; // rcx
  HWND v14; // rax
  __int64 v15; // rcx
  HWND v16; // rax
  __int64 v17; // rcx
  HWND v18; // rax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 120) )
        sub_180057C38(WindowLongPtrW, (unsigned __int16)lParam, WORD1(lParam));
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 7u:
      if ( WindowLongPtrW )
      {
        v17 = *(_QWORD *)(WindowLongPtrW + 120);
        if ( v17 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17) )
          {
            v18 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 120) + 360LL))(*(_QWORD *)(v10 + 120));
            SetFocus(v18);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0xBu:
      if ( wParam )
      {
        v12 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)lParam);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v12;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x1Au:
      LOBYTE(v9) = 1;
      sub_180074260(&unk_180705E88, v9);
      if ( (unsigned __int8)sub_18006B250(26LL, lParam) )
      {
        if ( v10 )
        {
          v15 = *(_QWORD *)(v10 + 120);
          if ( v15 )
          {
            v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
            SendMessageW(v16, 0x1Au, wParam, (LPARAM)lParam);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x53u:
      if ( WindowLongPtrW
        && IUnknown_QueryService(*(IUnknown **)(WindowLongPtrW + 96), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    case 0x7Eu:
      goto LABEL_17;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *lParam);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 783 && Msg != 785 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_17:
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v13 = *(_QWORD *)(WindowLongPtrW + 120);
  if ( !v13 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  v14 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 360LL))(v13);
  return SendMessageW(v14, Msg, wParam, (LPARAM)lParam);
}
