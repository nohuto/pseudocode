/*
 * XREFs of ?Release@CHistoryCommand@@UAGKXZ @ 0x69A9B2B0
 * Callers:
 *     ?Release@CHistoryCommand@@W7AGKXZ @ 0x699AA8E0 (-Release@CHistoryCommand@@W7AGKXZ.c)
 *     _CHistoryCommand_CreateInstance@12 @ 0x69AA0070 (_CHistoryCommand_CreateInstance@12.c)
 * Callees:
 *     ??_GCNewItemCommand@@UAEPAXI@Z @ 0x698F0FB0 (--_GCNewItemCommand@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CHistoryCommand::Release(CHistoryCommand *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CNewItemCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
