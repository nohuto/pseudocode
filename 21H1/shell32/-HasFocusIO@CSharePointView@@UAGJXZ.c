/*
 * XREFs of ?HasFocusIO@CSharePointView@@UAGJXZ @ 0x69C1CC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSharePointView::HasFocusIO(CSharePointView *this)
{
  HWND Focus; // eax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_DWORD *)this + 428), Focus);
}
