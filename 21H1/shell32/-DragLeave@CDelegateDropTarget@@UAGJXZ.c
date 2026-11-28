/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UAGJXZ @ 0x69CF7290
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UAGJXZ @ 0x69CE2550 (-DragLeave@CMenuSFToolbar@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _DAD_DragLeave@0 @ 0x69A92010 (_DAD_DragLeave@0.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AAEXXZ @ 0x69CF76B1 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AAEXXZ.c)
 */

int __stdcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__thiscall **)(CDelegateDropTarget *, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 32))(this, 2, 0, 0, 0);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IFolderFilter>((int *)this + 2);
  DAD_DragLeave();
  return 0;
}
