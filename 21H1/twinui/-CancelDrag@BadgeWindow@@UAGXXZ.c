/*
 * XREFs of ?CancelDrag@BadgeWindow@@UAGXXZ @ 0x1023ACD0
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDrag@BadgeWindow@@AAEXXZ @ 0x1023AF49 (-EndDrag@BadgeWindow@@AAEXXZ.c)
 */

void __stdcall BadgeWindow::CancelDrag(BadgeWindow *this)
{
  BadgeWindow::EndDrag(this);
  if ( GetCapture() == *((HWND *)this + 4) )
    ReleaseCapture();
  *((_BYTE *)this + 84) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
}
