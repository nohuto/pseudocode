/*
 * XREFs of ?OnDetach@CMouseGestureProvider@@UAGJPAVElement@DirectUI@@@Z @ 0x100D1F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMouseGestureProvider::OnDetach(CMouseGestureProvider *this, struct DirectUI::Element *a2)
{
  *((_DWORD *)this + 7) = 0;
  return 0;
}
