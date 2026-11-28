/*
 * XREFs of ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AAEJPAPAVCThumbnailControlHost@@@Z @ 0x698CE756
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z @ 0x698CE6A2 (-_SetAndFetch@CPreviewThumbnailInner@@AAEJPAUIShellItemArray@@HHH@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x698CE728 (-_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ @ 0x69BE9860 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UAGJXZ.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ @ 0x69BE9B70 (-_GetMaxImageCount@CPreviewThumbnailInner@@AAEHXZ.c)
 *     ?_SelfLayoutDoLayout@CPreviewThumbnailInner@@MAEXHH@Z @ 0x69BE9E60 (-_SelfLayoutDoLayout@CPreviewThumbnailInner@@MAEXHH@Z.c)
 *     ?_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MAE?AUtagSIZE@@HHPAVSurface@DirectUI@@@Z @ 0x69BE9F20 (-_SelfLayoutUpdateDesiredSize@CPreviewThumbnailInner@@MAE-AUtagSIZE@@HHPAVSurface@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CPreviewThumbnailInner::_GetThumbnailControlHost(
        CPreviewThumbnailInner *this,
        struct CThumbnailControlHost **a2)
{
  int v3; // edi
  unsigned __int16 v4; // ax
  struct CThumbnailControlHost *Descendent; // eax

  *a2 = 0;
  v3 = -2147467259;
  v4 = StrToID(L"Thumbnail");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    *a2 = Descendent;
    return 0;
  }
  return v3;
}
