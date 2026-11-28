/*
 * XREFs of _HDXA_FindByCommand@16 @ 0x69A78784
 * Callers:
 *     ?HandleMenuMsg2@CDefFolderMenu@@UAGJIIJPAJ@Z @ 0x69A762F0 (-HandleMenuMsg2@CDefFolderMenu@@UAGJIIJPAJ@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z @ 0x69C09402 (-_DragDropMenu@CFSDropTarget@@AAEJKU_POINTL@@PAKPAUHMENU__@@KPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __fastcall HDXA_FindByCommand(HDSA hdsa, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  int v5; // esi
  int v6; // edi
  char *ItemPtr; // eax

  v5 = 0;
  *a4 = 0;
  v6 = -2147467259;
  if ( hdsa && *(int *)hdsa > 0 )
  {
    while ( 1 )
    {
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(hdsa, v5);
      if ( a2 >= *((_DWORD *)ItemPtr + 1) && a2 < *((_DWORD *)ItemPtr + 2) )
        break;
      if ( ++v5 >= *(_DWORD *)hdsa )
        return v6;
    }
    if ( ItemPtr[12] >= 0 )
      return (***(int (__thiscall ****)(_DWORD, _DWORD, unsigned int, _DWORD *))ItemPtr)(
               ***(_DWORD ***)ItemPtr,
               *(_DWORD *)ItemPtr,
               a3,
               a4);
  }
  return v6;
}
