/*
 * XREFs of ?HasFocusIO@CToolBand@@UAGJXZ @ 0x69CDB490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolBand::HasFocusIO(CToolBand *this)
{
  HWND Focus; // eax

  Focus = GetFocus();
  return SHIsChildOrSelf(*((_DWORD *)this + 6), Focus);
}
