/*
 * XREFs of ?HasPropertyControl@CFilterControl@@UAGJXZ @ 0x69A52F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CFilterControl::HasPropertyControl(CFilterControl *this)
{
  return *((_DWORD *)this + 16) == 0;
}
