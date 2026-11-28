/*
 * XREFs of ?v_TrackingSubContextMenu@CMenuSFToolbar@@UEAAHXZ @ 0x180572F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::v_TrackingSubContextMenu(CMenuSFToolbar *this)
{
  return *((_QWORD *)this - 8) != 0LL;
}
