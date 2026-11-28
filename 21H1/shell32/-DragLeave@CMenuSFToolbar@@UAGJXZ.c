/*
 * XREFs of ?DragLeave@CMenuSFToolbar@@UAGJXZ @ 0x69CE2550
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ @ 0x69CE5BBD (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IAEXXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UAGJXZ @ 0x69CF7290 (-DragLeave@CDelegateDropTarget@@UAGJXZ.c)
 */

int __stdcall CMenuSFToolbar::DragLeave(CMenuSFToolbar *this)
{
  int v1; // ebx

  *(_DWORD *)(*((_DWORD *)this + 67) + 188) &= ~0x1000u;
  IUnknown_QueryServiceExec(
    *((_DWORD *)this + 67) != 0 ? *((_DWORD *)this + 67) + 20 : 0,
    &SID_SMenuBandTop,
    &CLSID_MenuBand,
    9,
    0,
    0,
    0);
  v1 = CDelegateDropTarget::DragLeave(this);
  if ( *((_DWORD *)this + 93) )
  {
    CMenuSFToolbar::_RemoveDescriptionFromDataObject((CMenuSFToolbar *)((char *)this - 8));
    SafeRelease<IFolderFilter>((int *)this + 93);
  }
  return v1;
}
