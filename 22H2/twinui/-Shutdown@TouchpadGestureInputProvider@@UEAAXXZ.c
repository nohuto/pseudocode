/*
 * XREFs of ?Shutdown@TouchpadGestureInputProvider@@UEAAXXZ @ 0x1803DE4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z @ 0x180076E10 (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AEAAJ_N@Z.c)
 */

void __fastcall TouchpadGestureInputProvider::Shutdown(TouchpadGestureInputProvider *this)
{
  DestroyInteractionContext(*((_QWORD *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 0);
  DestroyWindow(*((HWND *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
}
