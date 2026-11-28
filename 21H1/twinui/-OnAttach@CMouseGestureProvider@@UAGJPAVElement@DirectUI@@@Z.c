/*
 * XREFs of ?OnAttach@CMouseGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x100D2050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMouseGestureProvider::OnAttach(CMouseGestureProvider *this, struct DirectUI::Element *a2)
{
  *((_DWORD *)this + 7) = a2;
  return 0;
}
