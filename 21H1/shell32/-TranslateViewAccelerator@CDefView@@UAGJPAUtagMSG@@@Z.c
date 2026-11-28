/*
 * XREFs of ?TranslateViewAccelerator@CDefView@@UAGJPAUtagMSG@@@Z @ 0x69A47230
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall CDefView::TranslateViewAccelerator(CDefView *this, LPMSG lpMsg)
{
  int v2; // edi
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  v2 = 1;
  if ( *((_DWORD *)this + 50) )
  {
    if ( IsWindowVisible(*((HWND *)this + 50)) )
    {
      GetClientRect(*((HWND *)this + 50), &Rect);
      if ( !*((_DWORD *)this + 191) && Rect.right != Rect.left && Rect.bottom != Rect.top )
        return TranslateAcceleratorW(*((HWND *)this + 49), *((HACCEL *)this + 51), lpMsg) == 0;
    }
  }
  return v2;
}
