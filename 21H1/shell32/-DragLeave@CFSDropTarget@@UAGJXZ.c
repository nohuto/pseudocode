/*
 * XREFs of ?DragLeave@CFSDropTarget@@UAGJXZ @ 0x69C07C70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z @ 0x69A44068 (-RemoveDescriptionFromDataObject@@YGXPAUIDataObject@@I@Z.c)
 */

int __stdcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  void *v1; // ecx

  v1 = (void *)*((_DWORD *)this + 6);
  *((_BYTE *)this + 92) = 1;
  RemoveDescriptionFromDataObject(v1);
  SafeRelease<IFolderFilter>((int *)this + 6);
  *((_BYTE *)this + 92) = 0;
  return 0;
}
