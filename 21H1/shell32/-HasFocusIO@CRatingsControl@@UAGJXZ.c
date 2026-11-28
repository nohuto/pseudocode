/*
 * XREFs of ?HasFocusIO@CRatingsControl@@UAGJXZ @ 0x69BBA0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CRatingsControl::HasFocusIO(CRatingsControl *this)
{
  HWND Focus; // eax
  HWND v2; // ecx

  Focus = GetFocus();
  v2 = (HWND)*((_DWORD *)this + 14);
  return !v2 || Focus != v2 && !IsChild(v2, Focus);
}
