/*
 * XREFs of ?Release@CUndoRedoCommand@@UAGKXZ @ 0x698EDE60
 * Callers:
 *     _CUndoCommand_CreateInstance@12 @ 0x698EDD60 (_CUndoCommand_CreateInstance@12.c)
 *     _CRedoCommand_CreateInstance@12 @ 0x698EDDE0 (_CRedoCommand_CreateInstance@12.c)
 *     ?Release@CUndoRedoCommand@@W3AGKXZ @ 0x699AC8A0 (-Release@CUndoRedoCommand@@W3AGKXZ.c)
 *     ?Release@CUndoRedoCommand@@W7AGKXZ @ 0x699AC8B0 (-Release@CUndoRedoCommand@@W7AGKXZ.c)
 * Callees:
 *     ??_ECUndoRedoCommand@@UAEPAXI@Z @ 0x698EDE88 (--_ECUndoRedoCommand@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CUndoRedoCommand::Release(CUndoRedoCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CUndoRedoCommand::`vector deleting destructor'(this, 1);
  return v1;
}
