/*
 * XREFs of ?Release@CEnumNewItemSubCommands@@UAGKXZ @ 0x69C782B0
 * Callers:
 *     ?Release@CEnumNewItemSubCommands@@W7AGKXZ @ 0x699B35C0 (-Release@CEnumNewItemSubCommands@@W7AGKXZ.c)
 *     ?s_CreateInstance@CEnumNewItemSubCommands@@SGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69C7C610 (-s_CreateInstance@CEnumNewItemSubCommands@@SGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??_GCEnumNewItemSubCommands@@UAEPAXI@Z @ 0x69C760E0 (--_GCEnumNewItemSubCommands@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CEnumNewItemSubCommands::Release(CEnumNewItemSubCommands *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    CEnumNewItemSubCommands::`scalar deleting destructor'(this, 1);
  return v1;
}
