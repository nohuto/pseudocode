/*
 * XREFs of sub_18029F4F0 @ 0x18029F4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E67D0 @ 0x1800E67D0 (sub_1800E67D0.c)
 *     sub_1800E7C4C @ 0x1800E7C4C (sub_1800E7C4C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029EE54 @ 0x18029EE54 (sub_18029EE54.c)
 */

LRESULT __fastcall sub_18029F4F0(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LRESULT v4; // rdi
  LONG_PTR WindowLongPtrW; // rbx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( Msg == 129 )
  {
    WindowLongPtrW = *lParam;
    if ( !*lParam )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      sub_1800E67D0(WindowLongPtrW + 16);
      break;
    case 0x400u:
      if ( !*(_DWORD *)(WindowLongPtrW + 492) )
        sub_1800E7C4C(WindowLongPtrW);
      break;
    case 0x401u:
      if ( IUnknown_QueryService(*(IUnknown **)(WindowLongPtrW + 296), &CLSID_IFolderView, &stru_1806221F8, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      break;
    case 0x410u:
      sub_18029EE54(WindowLongPtrW, (void *)wParam, (DWORD)lParam);
      break;
    default:
      v4 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
      break;
  }
  sub_1800E67D0(WindowLongPtrW + 16);
  return v4;
}
