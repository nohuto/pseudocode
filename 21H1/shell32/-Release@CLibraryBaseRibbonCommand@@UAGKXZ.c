/*
 * XREFs of ?Release@CLibraryBaseRibbonCommand@@UAGKXZ @ 0x698A7D10
 * Callers:
 *     ?Release@CCopyMoveToMenuCommand@@W7AGKXZ @ 0x699A9B20 (-Release@CCopyMoveToMenuCommand@@W7AGKXZ.c)
 *     ?CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69B82EFB (-CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CLibraryBaseRibbonCommand::Release(CLibraryBaseRibbonCommand *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    (*(void (__thiscall **)(CLibraryBaseRibbonCommand *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
