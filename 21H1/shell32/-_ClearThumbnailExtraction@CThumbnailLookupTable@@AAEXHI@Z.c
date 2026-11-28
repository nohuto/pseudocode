/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z @ 0x698CD647
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z @ 0x698CD2EF (-_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z.c)
 *     ??1CThumbnailLookupTable@@QAE@XZ @ 0x698CD92D (--1CThumbnailLookupTable@@QAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?Release@CQueueItem@@UAGKXZ @ 0x69AC8C40 (-Release@CQueueItem@@UAGKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UAGJXZ @ 0x69C1C15D (-SetUndispatchable@CThumbnailQueueItem@@UAGJXZ.c)
 */

void __thiscall CThumbnailLookupTable::_ClearThumbnailExtraction(CThumbnailLookupTable *this, int i, unsigned int a3)
{
  int v4; // eax
  int v5; // ebx
  int *v6; // ebx
  int v7; // ebx
  int j; // edi
  CThumbnailQueueItem **v9; // esi
  int v10; // eax
  char *ItemPtr; // eax
  CThumbnailQueueItem **v12; // esi
  int v14; // [esp+10h] [ebp-4h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v4 = *((_DWORD *)this + 3);
  v5 = 8;
  if ( i == -1 )
  {
    v6 = *(int **)(v4 + 8);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    for ( j = 0; j < v7; ++j )
    {
      v9 = (CThumbnailQueueItem **)((char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), j) + 12);
      v10 = 8;
      v14 = 8;
      do
      {
        if ( *v9 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v9);
          CQueueItem::Release(*v9);
          *v9 = 0;
          v10 = v14;
        }
        ++v9;
        v14 = --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(v4 + 8), i);
    if ( ItemPtr )
    {
      v12 = (CThumbnailQueueItem **)(ItemPtr + 12);
      do
      {
        if ( *v12 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v12);
          CQueueItem::Release(*v12);
          *v12 = 0;
        }
        ++v12;
        --v5;
      }
      while ( v5 );
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
}
