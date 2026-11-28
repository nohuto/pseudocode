/*
 * XREFs of ?IsRestricted@CSharePointView@@UAGJXZ @ 0x69C1D210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CSharePointView::IsRestricted(CSharePointView *this)
{
  return *((_DWORD *)this + 424) == 0;
}
