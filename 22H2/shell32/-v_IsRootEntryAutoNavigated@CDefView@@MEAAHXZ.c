/*
 * XREFs of ?v_IsRootEntryAutoNavigated@CDefView@@MEAAHXZ @ 0x180222980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDefView::v_IsRootEntryAutoNavigated(CDefView *this)
{
  return *((_QWORD *)this + 44) != 0LL;
}
