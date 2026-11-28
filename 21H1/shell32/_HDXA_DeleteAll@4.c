/*
 * XREFs of _HDXA_DeleteAll@4 @ 0x698FF974
 * Callers:
 *     ??1CDefFolderMenu@@EAE@XZ @ 0x698FF757 (--1CDefFolderMenu@@EAE@XZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ??_GCFindExtensionsMenu@@AAEPAXI@Z @ 0x69AD6CBD (--_GCFindExtensionsMenu@@AAEPAXI@Z.c)
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // ebx
  IUnknown **ItemPtr; // eax
  IUnknown **v4; // esi
  IUnknown *v5; // ecx

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      v5 = *ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 12) >= 0 )
        {
          IUnknown_SetSite(v5, 0);
          v5 = *v4;
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v5->Release)(v5->Release, v5);
      }
    }
    DSA_DeleteAllItems(hdsa);
  }
}
