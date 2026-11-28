/*
 * XREFs of ?Release@CExecuteCommandBase@@UAGKXZ @ 0x698F5680
 * Callers:
 *     ?Release@CDiscImageMountVerb@@UAGKXZ @ 0x698F5670 (-Release@CDiscImageMountVerb@@UAGKXZ.c)
 *     _COpenControlPanel_CreateInstance@12 @ 0x698F59F0 (_COpenControlPanel_CreateInstance@12.c)
 *     ?Release@CExecuteCommandBase@@W7AGKXZ @ 0x699A8560 (-Release@CExecuteCommandBase@@W7AGKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBA@AGKXZ @ 0x699A8570 (-Release@CExecuteCommandBase@@WBA@AGKXZ.c)
 *     ?Release@CExecuteCommandBase@@WM@AGKXZ @ 0x699A8580 (-Release@CExecuteCommandBase@@WM@AGKXZ.c)
 *     _CPlayCommandExecute_CreateInstance@12 @ 0x69AA02B0 (_CPlayCommandExecute_CreateInstance@12.c)
 *     _CEmptyRecycleBinExecute_CreateInstance@12 @ 0x69AF5D80 (_CEmptyRecycleBinExecute_CreateInstance@12.c)
 *     _CDiscImageMountVerb_CreateInstance@12 @ 0x69B95700 (_CDiscImageMountVerb_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    (*(void (__thiscall **)(CExecuteCommandBase *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
