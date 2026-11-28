/*
 * XREFs of ?GetSystemIcon@CThumbnailLookupTable@@QAEJHPAH@Z @ 0x69AC897D
 * Callers:
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV?$CDSA@UITEM_IMAGE_RESULT@@@@PBV?$CDSA@UITEM_ENTRY@@@@PAVCThumbnailLookupTable@@@Z @ 0x69B0C55F (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV-$CDSA@UITEM_IMAGE_RESULT@@@@PBV-$CDSA@UITEM_E.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CThumbnailLookupTable::GetSystemIcon(CThumbnailLookupTable *this, int i, int *a3)
{
  int v4; // edi
  _DWORD *ItemPtr; // eax
  int v6; // eax

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v4 = -2147024809;
  *a3 = -1;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), i);
  if ( ItemPtr )
  {
    if ( (ItemPtr[1] & 9) != 0 )
    {
      v6 = ItemPtr[2];
      if ( v6 != -1 )
      {
        *a3 = v6;
        v4 = 0;
      }
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return v4;
}
