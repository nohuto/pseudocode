/*
 * XREFs of ?Release@CEditElement@@UAGKXZ @ 0x69973090
 * Callers:
 *     ?Release@CEditElement@@W3AGKXZ @ 0x699B19C0 (-Release@CEditElement@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CEditElement::Release(CEditElement *this)
{
  return _InterlockedDecrement((volatile signed __int32 *)this + 2);
}
