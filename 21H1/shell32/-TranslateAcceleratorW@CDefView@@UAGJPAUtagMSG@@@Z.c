/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UAGJPAUtagMSG@@@Z @ 0x69956000
 * Callers:
 *     ?TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z @ 0x698B94A0 (-TranslateAcceleratorIO@CExplorerBrowser@@UAGJPAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CDefView@@UAGJPAUtagMSG@@@Z @ 0x69A47210 (-TranslateAcceleratorIO@CDefView@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::TranslateAcceleratorW(CDefView *this, LPMSG lpMsg)
{
  int v2; // ecx
  UINT v3; // eax
  char v4; // bl
  HWND Focus; // eax
  int result; // eax
  UINT message; // eax

  if ( (*((_BYTE *)this + 452) & 0x20) != 0
    || (v2 = *((_DWORD *)this + 156)) != 0
    && !(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 28))(
          *(_DWORD *)(*(_DWORD *)v2 + 28),
          *((_DWORD *)this + 156)) )
  {
    message = lpMsg->message;
    if ( message == 256 || message == 257 || message == 258 )
    {
      TranslateMessage(lpMsg);
      DispatchMessageW(lpMsg);
      return 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v3 = lpMsg->message;
    if ( v3 == 257 || v3 - 256 > 9 )
    {
      v4 = 0;
    }
    else
    {
      v4 = 1;
      *((_DWORD *)this + 233) = 5;
    }
    if ( !*((_DWORD *)this + 231)
      && *((_DWORD *)this + 90)
      && (Focus = GetFocus(), !SHIsChildOrSelf(*((_DWORD *)this + 90), Focus))
      && TranslateAcceleratorW(*((HWND *)this + 89), *((HACCEL *)this + 91), lpMsg) )
    {
      result = 0;
    }
    else
    {
      result = IUnknown_TranslateAcceleratorIO(*((_DWORD *)this + 195), lpMsg);
    }
    if ( v4 )
      *((_DWORD *)this + 233) = 0;
  }
  return result;
}
