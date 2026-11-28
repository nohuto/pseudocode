/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UAGJPAUtagMSG@@@Z @ 0x69956A40
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z @ 0x69C0506F (-_HandleTab@CListViewHost@@AAEJPAUHWND__@@@Z.c)
 */

int __stdcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *lpMsg)
{
  HWND v2; // eax
  int v3; // ecx
  UINT message; // eax
  int v5; // edi
  unsigned int wParam; // eax
  int v8; // eax
  HWND Parent; // eax
  WPARAM v10; // [esp-8h] [ebp-30h]
  LPARAM v11; // [esp+0h] [ebp-28h]
  HWND Focus; // [esp+Ch] [ebp-1Ch]
  HWND hWnd; // [esp+10h] [ebp-18h]
  tagRECT Rect; // [esp+14h] [ebp-14h] BYREF

  Focus = GetFocus();
  if ( !SHIsChildOrSelf(*((_DWORD *)this + 106), Focus) )
  {
    v2 = (HWND)SendMessageW((HWND)*((_DWORD *)this + 106), 0x101Fu, 0LL, v11);
    hWnd = v2;
    if ( v2 )
    {
      if ( IsWindowVisible(v2) )
      {
        memset(&Rect, 0, sizeof(Rect));
        GetWindowRect(hWnd, &Rect);
        if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 )
        {
          HIDWORD(v10) = lpMsg;
          LODWORD(v10) = 0;
          if ( (unsigned int)SendMessageW(hWnd, 0x200Au, v10, v11) )
            return 0;
        }
      }
    }
    message = lpMsg->message;
    if ( message == 256 || message == 260 )
    {
      wParam = lpMsg->wParam;
      if ( wParam < 0xE || wParam >= 0x21 )
      {
        switch ( wParam )
        {
          case 0xDu:
          case 0x21u:
          case 0x22u:
          case 0x23u:
          case 0x24u:
          case 0x28u:
          case 0x79u:
            break;
          case 0x25u:
          case 0x26u:
          case 0x27u:
            if ( GetKeyState(18) < 0 )
              goto LABEL_6;
            break;
          default:
            goto LABEL_6;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v3,
            (const EVENT_DESCRIPTOR *)Shell32_DefView_Keydown_Info,
            v3,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&Rect);
        TranslateMessage(lpMsg);
        DispatchMessageW(lpMsg);
        return 0;
      }
    }
  }
LABEL_6:
  v5 = 1;
  if ( lpMsg )
  {
    if ( lpMsg->message == 256 )
    {
      v8 = lpMsg->wParam;
      if ( (v8 == 9 || v8 == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(lpMsg->hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, v11);
        return CListViewHost::_HandleTab((CListViewHost *)((char *)this - 60), Focus);
      }
    }
  }
  return v5;
}
