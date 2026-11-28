/*
 * XREFs of ?v_IsRootEntryAutoNavigated@CDefView@@MAEHXZ @ 0x69A52500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __thiscall CDefView::v_IsRootEntryAutoNavigated(CDefView *this)
{
  return *((_DWORD *)this + 52) != 0;
}
