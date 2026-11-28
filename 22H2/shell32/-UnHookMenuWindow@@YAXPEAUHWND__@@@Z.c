/*
 * XREFs of ?UnHookMenuWindow@@YAXPEAUHWND__@@@Z @ 0x180559B04
 * Callers:
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180559290 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall UnHookMenuWindow(HWND hWnd)
{
  LONG_PTR *PropW; // rax
  LONG_PTR *v3; // rdi

  PropW = (LONG_PTR *)GetPropW(hWnd, L"MenuHookProp");
  v3 = PropW;
  if ( PropW )
  {
    SetWindowLongPtrW(hWnd, -4, *PropW);
    SetPropW(hWnd, L"MenuHookProp", 0LL);
    CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)0x10);
  }
}
