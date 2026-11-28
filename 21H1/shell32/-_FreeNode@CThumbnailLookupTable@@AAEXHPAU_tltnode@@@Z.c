/*
 * XREFs of ?_FreeNode@CThumbnailLookupTable@@AAEXHPAU_tltnode@@@Z @ 0x698CD2EF
 * Callers:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QAEXKH@Z @ 0x698CD5DD (-FreeImageForItem@CThumbnailLookupTable@@QAEXKH@Z.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?ClearNewSystemIconExtraction@CThumbnailLookupTable@@QAEXH@Z @ 0x698CD477 (-ClearNewSystemIconExtraction@CThumbnailLookupTable@@QAEXH@Z.c)
 *     ?ClearOverlayExtraction@CThumbnailLookupTable@@QAEXH@Z @ 0x698CD544 (-ClearOverlayExtraction@CThumbnailLookupTable@@QAEXH@Z.c)
 *     ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z @ 0x698CD647 (-_ClearThumbnailExtraction@CThumbnailLookupTable@@AAEXHI@Z.c)
 */

void __thiscall CThumbnailLookupTable::_FreeNode(CThumbnailLookupTable *this, int a2, struct _tltnode *a3)
{
  CThumbnailLookupTable::_ClearThumbnailExtraction(this, a2, (unsigned int)this);
  CThumbnailLookupTable::ClearNewSystemIconExtraction(this, a2);
  CThumbnailLookupTable::ClearOverlayExtraction(this, a2);
  *((_DWORD *)a3 + 1) = 2;
  *((_DWORD *)a3 + 2) = *((_DWORD *)this + 5);
  SafeRelease<ICapabilities>((int *)a3 + 15);
  *((_DWORD *)this + 5) = a2;
}
