/*
 * XREFs of ?SetEnabled@CMouseGestureProvider@@UAGJ_N@Z @ 0x100D2070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMouseGestureProvider::SetEnabled(CMouseGestureProvider *this, bool a2)
{
  *((_BYTE *)this + 28) = a2;
  return 0;
}
