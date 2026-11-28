/*
 * XREFs of ?Release@CTopViewCommand@@UAGKXZ @ 0x698F1580
 * Callers:
 *     ?CTopViewCommand_Create@@YGJABU_GUID@@PAPAX@Z @ 0x698F14FC (-CTopViewCommand_Create@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CTopViewCommand@@W7AGKXZ @ 0x699AC3B0 (-Release@CTopViewCommand@@W7AGKXZ.c)
 * Callees:
 *     ??_ECTopViewCommand@@EAEPAXI@Z @ 0x698F15B0 (--_ECTopViewCommand@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CTopViewCommand::Release(CTopViewCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CTopViewCommand::`vector deleting destructor'(this, 1);
  return v1;
}
