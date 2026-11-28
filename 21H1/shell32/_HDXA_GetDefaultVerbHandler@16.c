/*
 * XREFs of _HDXA_GetDefaultVerbHandler@16 @ 0x69A787EA
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __fastcall HDXA_GetDefaultVerbHandler(HDSA hdsa, int a2, int a3, _DWORD *a4)
{
  int v5; // esi
  int v6; // ebx
  _DWORD *ItemPtr; // eax
  unsigned int v9; // [esp+Ch] [ebp-8h]

  v5 = 0;
  v6 = -2147467259;
  *a4 = 0;
  v9 = *(_DWORD *)(a2 + 12);
  if ( *(int *)hdsa > 0 )
  {
    while ( 1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v5);
      if ( (*(_DWORD *)(a2 + 12) & 0xFFFF0000) == 0 && v9 >= ItemPtr[1] && v9 < ItemPtr[2] )
        break;
      if ( ++v5 >= *(_DWORD *)hdsa )
        return v6;
    }
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, _DWORD *))*ItemPtr)(
             **(_DWORD **)*ItemPtr,
             *ItemPtr,
             &_GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a,
             a4);
  }
  return v6;
}
