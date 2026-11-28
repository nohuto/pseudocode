/*
 * XREFs of ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4530 (-LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BE9780 (-OnEvent@CPreviewThumbnailInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QAEHXZ @ 0x698B419C (-GetFixedThumbSize@CPreviewThumbnail@@QAEHXZ.c)
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QAEHXZ @ 0x698B4304 (-GetMaxThumbSize@CPreviewThumbnail@@QAEHXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z @ 0x698B48B4 (--$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z @ 0x6994C04B (-SHLogicalToPhysicalDPIForImages@@YGXPAUHWND__@@PAH@Z.c)
 */

void __thiscall CPreviewThumbnailInner::ComputeThumbnailSizes(HWND this)
{
  struct DirectUI::Element *Parent; // eax
  CPreviewThumbnail *v3; // edi
  int MaxThumbSize; // eax
  int FixedThumbSize; // eax
  struct DirectUI::Element *v6; // [esp+0h] [ebp-Ch]
  HWND v7; // [esp+0h] [ebp-Ch]
  HWND *v8; // [esp+4h] [ebp-8h]
  int *v9; // [esp+4h] [ebp-8h]
  HWND v10; // [esp+8h] [ebp-4h]
  int *savedregs; // [esp+Ch] [ebp+0h]

  Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
  v3 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>(Parent);
  DUI_GetElementRootHWND(v6, v8);
  MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize(v3);
  *((_DWORD *)this + 48) = MaxThumbSize;
  if ( MaxThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v7, v9);
  FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize(v3);
  *((_DWORD *)this + 49) = FixedThumbSize;
  if ( FixedThumbSize != -1 )
    SHLogicalToPhysicalDPIForImages(v10, savedregs);
}
