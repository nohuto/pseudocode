/*
 * XREFs of ?Release@CEnumExplorerCommandOverIContextMenu@@UAGKXZ @ 0x69A9B320
 * Callers:
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@W7AGKXZ @ 0x699AA9F0 (-Release@CEnumExplorerCommandOverIContextMenu@@W7AGKXZ.c)
 *     ?Release@CUICommandObject@@WM@AGKXZ @ 0x699AAA00 (-Release@CUICommandObject@@WM@AGKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UAGKXZ @ 0x69A9B260 (-Release@CCscUiCmdObj_WorkOfflineOnline@@UAGKXZ.c)
 *     _CCscWorkOfflineOnlineCommand_CreateInstance@12 @ 0x69A9FFD0 (_CCscWorkOfflineOnlineCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CEnumExplorerCommandOverIContextMenu::Release(CEnumExplorerCommandOverIContextMenu *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__thiscall **)(CEnumExplorerCommandOverIContextMenu *, int))(*(_DWORD *)this + 20))(this, 1);
  return v1;
}
