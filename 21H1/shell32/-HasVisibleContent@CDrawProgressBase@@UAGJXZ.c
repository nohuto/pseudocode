/*
 * XREFs of ?HasVisibleContent@CDrawProgressBase@@UAGJXZ @ 0x69B0D5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CDrawProgressBase::HasVisibleContent(CDrawProgressBase *this)
{
  return *((_DWORD *)this + 1) != 0;
}
