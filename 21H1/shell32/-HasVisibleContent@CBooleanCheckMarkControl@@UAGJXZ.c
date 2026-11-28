/*
 * XREFs of ?HasVisibleContent@CBooleanCheckMarkControl@@UAGJXZ @ 0x69B0D5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CBooleanCheckMarkControl::HasVisibleContent(CBooleanCheckMarkControl *this)
{
  return *((_DWORD *)this + 2) == 0;
}
