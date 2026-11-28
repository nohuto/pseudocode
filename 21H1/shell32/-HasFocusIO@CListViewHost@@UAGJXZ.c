/*
 * XREFs of ?HasFocusIO@CListViewHost@@UAGJXZ @ 0x69C026B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::HasFocusIO(CListViewHost *this)
{
  HWND Focus; // eax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_DWORD *)this + 106), Focus);
}
