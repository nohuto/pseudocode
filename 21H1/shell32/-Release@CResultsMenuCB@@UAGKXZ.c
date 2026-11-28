/*
 * XREFs of ?Release@CResultsMenuCB@@UAGKXZ @ 0x69BB3BF0
 * Callers:
 *     ?Release@CResultsMenuCB@@W3AGKXZ @ 0x699AF8C0 (-Release@CResultsMenuCB@@W3AGKXZ.c)
 * Callees:
 *     ??_ECResultsMenuCB@@EAEPAXI@Z @ 0x69BB1DBB (--_ECResultsMenuCB@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CResultsMenuCB::Release(CResultsMenuCB *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CResultsMenuCB::`vector deleting destructor'(this, 1);
  return v1;
}
