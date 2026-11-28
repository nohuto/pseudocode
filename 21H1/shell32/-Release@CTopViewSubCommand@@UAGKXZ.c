/*
 * XREFs of ?Release@CTopViewSubCommand@@UAGKXZ @ 0x69AE2180
 * Callers:
 *     ?Release@CTopViewSubCommand@@W7AGKXZ @ 0x699AC3C0 (-Release@CTopViewSubCommand@@W7AGKXZ.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ.c)
 * Callees:
 *     ??_GCTopViewSubCommand@@EAEPAXI@Z @ 0x69AE0FF0 (--_GCTopViewSubCommand@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CTopViewSubCommand::Release(CTopViewSubCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CTopViewSubCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
