/*
 * XREFs of ?UnHookMenuWindow@@YGXPAUHWND__@@@Z @ 0x69CD3852
 * Callers:
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall UnHookMenuWindow(HWND this)
{
  LONG *PropW; // eax
  LONG *v3; // edi

  PropW = (LONG *)GetPropW(this, L"MenuHookProp");
  v3 = PropW;
  if ( PropW )
  {
    SetWindowLongW(this, -4, *PropW);
    SetPropW(this, L"MenuHookProp", 0);
    operator delete(v3);
  }
}
