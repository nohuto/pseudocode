/*
 * XREFs of ?Release@CNewItemCommand@@UAGKXZ @ 0x698F0F80
 * Callers:
 *     ?s_CreateInstance@CNewItemCommand@@SGJABU_GUID@@PAPAX@Z @ 0x698F0F14 (-s_CreateInstance@CNewItemCommand@@SGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CNewItemCommand@@W7AGKXZ @ 0x699B35D0 (-Release@CNewItemCommand@@W7AGKXZ.c)
 * Callees:
 *     ??_GCNewItemCommand@@UAEPAXI@Z @ 0x698F0FB0 (--_GCNewItemCommand@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CNewItemCommand::Release(CNewItemCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CNewItemCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
