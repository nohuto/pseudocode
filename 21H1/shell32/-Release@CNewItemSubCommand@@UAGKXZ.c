/*
 * XREFs of ?Release@CNewItemSubCommand@@UAGKXZ @ 0x69C782E0
 * Callers:
 *     ?Release@CNewItemSubCommand@@W7AGKXZ @ 0x699B35E0 (-Release@CNewItemSubCommand@@W7AGKXZ.c)
 *     ?s_CreateInstance@CNewItemSubCommand@@SGJPBDPBGPAUHBITMAP__@@ABU_GUID@@PAPAX@Z @ 0x69C7C68F (-s_CreateInstance@CNewItemSubCommand@@SGJPBDPBGPAUHBITMAP__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_ECNewItemSubCommand@@UAEPAXI@Z @ 0x69C76150 (--_ECNewItemSubCommand@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CNewItemSubCommand::Release(CNewItemSubCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CNewItemSubCommand::`vector deleting destructor'(this, 1);
  return v1;
}
