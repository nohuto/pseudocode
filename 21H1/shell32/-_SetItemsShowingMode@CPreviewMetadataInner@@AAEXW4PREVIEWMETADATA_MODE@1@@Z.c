/*
 * XREFs of ?_SetItemsShowingMode@CPreviewMetadataInner@@AAEXW4PREVIEWMETADATA_MODE@1@@Z @ 0x69BECCC6
 * Callers:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z @ 0x69BEBF7D (-_FillPreviewPane@CPreviewMetadataInner@@AAEJPAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ @ 0x69BECD1F (-_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ.c)
 */

void __thiscall CPreviewMetadataInner::_SetItemsShowingMode(CPreviewMetadataInner *this, int a2)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 41);
  *((_DWORD *)this + 41) = a2;
  if ( a2 != v2 && (a2 == 2 || v2 == 2) )
    CPreviewMetadataInner::_UpdatePreviewThumbnail(this);
}
