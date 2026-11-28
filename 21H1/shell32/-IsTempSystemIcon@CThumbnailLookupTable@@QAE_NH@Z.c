/*
 * XREFs of ?IsTempSystemIcon@CThumbnailLookupTable@@QAE_NH@Z @ 0x69AC8ADD
 * Callers:
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV?$CDSA@UITEM_IMAGE_RESULT@@@@PBV?$CDSA@UITEM_ENTRY@@@@PAVCThumbnailLookupTable@@@Z @ 0x69B0C55F (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SGJPAV-$CDSA@UITEM_IMAGE_RESULT@@@@PBV-$CDSA@UITEM_E.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

bool __thiscall CThumbnailLookupTable::IsTempSystemIcon(CThumbnailLookupTable *this, int i)
{
  bool v3; // bl

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v3 = (*((_DWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), i) + 1) & 4) != 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  return v3;
}
