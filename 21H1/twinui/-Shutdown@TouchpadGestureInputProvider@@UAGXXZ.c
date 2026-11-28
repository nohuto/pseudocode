/*
 * XREFs of ?Shutdown@TouchpadGestureInputProvider@@UAGXXZ @ 0x103B9C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegisterShellPTPListener@TouchpadGestureInputProvider@@AAEJ_N@Z @ 0x100EB2E8 (-_RegisterShellPTPListener@TouchpadGestureInputProvider@@AAEJ_N@Z.c)
 */

void __stdcall TouchpadGestureInputProvider::Shutdown(TouchpadGestureInputProvider *this)
{
  DestroyInteractionContext(*((_DWORD *)this + 6));
  *((_DWORD *)this + 6) = 0;
  TouchpadGestureInputProvider::_RegisterShellPTPListener(this, 0);
  DestroyWindow(*((HWND *)this + 4));
  *((_DWORD *)this + 4) = 0;
}
