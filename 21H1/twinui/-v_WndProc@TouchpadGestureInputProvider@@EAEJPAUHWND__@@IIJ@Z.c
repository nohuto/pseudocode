/*
 * XREFs of ?v_WndProc@TouchpadGestureInputProvider@@EAEJPAUHWND__@@IIJ@Z @ 0x1011BC10
 * Callers:
 *     ?s_WndProcBase@?$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KGJPAUHWND__@@IIJ@Z @ 0x1011BB20 (-s_WndProcBase@-$CWRLImpWndProc@VTouchpadGestureInputProvider@@@@KGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnPointerCaptureChange@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D41 (-_OnPointerCaptureChange@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9D74 (-_OnPointerDown@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E19 (-_OnPointerUp@TouchpadGestureInputProvider@@AAEJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z @ 0x103B9E92 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AAEJI@Z.c)
 */

int __userpurge TouchpadGestureInputProvider::v_WndProc@<eax>(
        TouchpadGestureInputProvider *this@<ecx>,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  switch ( a3 )
  {
    case 0x245u:
      TouchpadGestureInputProvider::_OnPointerUpdate(
        (TouchpadGestureInputProvider *)((char *)this - 12),
        (unsigned __int16)a4);
      break;
    case 0x246u:
      TouchpadGestureInputProvider::_OnPointerDown(
        (TouchpadGestureInputProvider *)((char *)this - 12),
        (unsigned __int16)a4);
      break;
    case 0x247u:
      TouchpadGestureInputProvider::_OnPointerUp(
        (TouchpadGestureInputProvider *)((char *)this - 12),
        (unsigned __int16)a4);
      break;
    case 0x24Cu:
      TouchpadGestureInputProvider::_OnPointerCaptureChange(
        (TouchpadGestureInputProvider *)((char *)this - 12),
        (unsigned int)this);
      break;
    default:
      return DefWindowProcW(a2, a3, a4, a5);
  }
  return 0;
}
