/*
 * XREFs of ?WaitForWindowToOpen@CWaitForWindow@@QAEJK@Z @ 0x69A73AE1
 * Callers:
 *     _SHOpenOrGetWebBrowserApp@12 @ 0x69A75380 (_SHOpenOrGetWebBrowserApp@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWaitForWindow::WaitForWindowToOpen(CWaitForWindow *this, unsigned int a2)
{
  CWaitForWindow *v2; // esi
  HANDLE *v3; // ebx
  DWORD v4; // edi
  DWORD TickCount; // esi
  int v6; // eax
  MSG Msg; // [esp+Ch] [ebp-2Ch] BYREF

  v2 = this;
  *((_DWORD *)&Msg.pt + 2) = this;
  v3 = (HANDLE *)((char *)this + 16);
  if ( !*((_DWORD *)this + 4) || !*((_DWORD *)this + 2) )
    return -2147467259;
  if ( !*((_DWORD *)this + 5) )
    ResetEvent(*v3);
  v4 = 20000;
  if ( CoGetApartmentType((APTTYPE *)&Msg.pt.y, (APTTYPEQUALIFIER *)&Msg.pt) < 0 || Msg.pt.y || Msg.pt.x != 6 )
  {
    TickCount = GetTickCount();
    do
    {
      if ( MsgWaitForMultipleObjects(1u, v3, 0, v4, 0x1CFFu) != 1 )
        break;
      while ( PeekMessageW(&Msg, 0, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      v4 = TickCount - GetTickCount() + 20000;
    }
    while ( v4 <= 0x4E20 );
    v2 = (CWaitForWindow *)*((_DWORD *)&Msg.pt + 2);
  }
  else
  {
    CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v3, (LPDWORD)&Msg.pt + 2);
  }
  v6 = *((_DWORD *)v2 + 5);
  *((_DWORD *)v2 + 5) = 0;
  return v6 != 0 ? 0 : -2147467259;
}
