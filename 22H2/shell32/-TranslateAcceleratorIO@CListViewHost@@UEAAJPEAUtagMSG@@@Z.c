/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800AD210
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180451CFC (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  __int64 v8; // r8
  HWND v9; // rdi
  WPARAM wParam; // rax
  __int64 v11; // rcx
  WPARAM v12; // rax
  HWND Parent; // rax
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 94), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*((HWND *)this + 94), 0x101Fu, 0LL, 0LL);
  v9 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      Rect = 0LL;
      GetWindowRect(v9, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v9, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
  {
    wParam = a2->wParam;
    if ( wParam <= 0x79 )
    {
      v11 = (unsigned int)(wParam - 13);
      switch ( (int)wParam )
      {
        case 13:
        case 33:
        case 34:
        case 35:
        case 36:
        case 40:
        case 121:
          break;
        case 37:
        case 38:
        case 39:
          if ( GetKeyState(18) < 0 )
            goto LABEL_2;
          break;
        default:
          goto LABEL_2;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v11, &Shell32_DefView_Keydown_Info, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&Rect);
      TranslateMessage(a2);
      DispatchMessageW(a2);
      return 0LL;
    }
  }
LABEL_2:
  v5 = 1;
  if ( a2 )
  {
    if ( a2->message == 256 )
    {
      v12 = a2->wParam;
      if ( (v12 == 9 || v12 == 117) && GetKeyState(17) >= 0 )
      {
        GetKeyState(16);
        Parent = GetParent(a2->hwnd);
        SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
        return (unsigned int)CListViewHost::_HandleTab((CListViewHost *)((char *)this - 120), Focus);
      }
    }
  }
  return v5;
}
