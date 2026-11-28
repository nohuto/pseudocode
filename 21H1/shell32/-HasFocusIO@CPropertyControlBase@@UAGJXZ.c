/*
 * XREFs of ?HasFocusIO@CPropertyControlBase@@UAGJXZ @ 0x69BE75D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CPropertyControlBase::HasFocusIO(CPropertyControlBase *this)
{
  HWND Focus; // eax
  HWND v2; // ecx

  Focus = GetFocus();
  v2 = (HWND)*((_DWORD *)this + 8);
  return !v2 || Focus != v2 && Focus != *((HWND *)this + 9) && !IsChild(v2, Focus);
}
