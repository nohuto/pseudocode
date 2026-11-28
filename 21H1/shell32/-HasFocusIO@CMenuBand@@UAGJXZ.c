/*
 * XREFs of ?HasFocusIO@CMenuBand@@UAGJXZ @ 0x69CD4FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CMenuBand::HasFocusIO(CMenuBand *this)
{
  return (*((_DWORD *)this + 44) & 2) == 0;
}
