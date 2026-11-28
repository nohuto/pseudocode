/*
 * XREFs of ?Release@CAssocListBase@@UAGKXZ @ 0x69A9B270
 * Callers:
 *     ?Release@CExplorerCommandOverIContextMenu@@UAGKXZ @ 0x6998FFA0 (-Release@CExplorerCommandOverIContextMenu@@UAGKXZ.c)
 *     ?Release@CExplorerCommandBase@@W7AGKXZ @ 0x699AA8D0 (-Release@CExplorerCommandBase@@W7AGKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W3AGKXZ @ 0x699AB640 (-Release@CPropertyStoreUndoUnit@@W3AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CAssocListBase::Release(CAssocListBase *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
    (*(void (__thiscall **)(CAssocListBase *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
