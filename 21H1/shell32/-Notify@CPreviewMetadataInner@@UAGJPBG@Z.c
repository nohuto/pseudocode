/*
 * XREFs of ?Notify@CPreviewMetadataInner@@UAGJPBG@Z @ 0x698BBD80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PBGH@Z @ 0x69BEC519 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AAEXPAVCMetadataElement@@W4REASON@MetadataIn.c)
 */

int __stdcall CPreviewMetadataInner::Notify(CPreviewMetadataInner *this, const unsigned __int16 *pszStr1)
{
  int v3; // ecx

  if ( !StrCmpICW(pszStr1, L"PreviewPaneSizer_Visible") )
  {
    if ( IsPreviewPaneVisible(*((IUnknown **)this - 1)) )
    {
      CPreviewMetadataInner::_RefreshMetadata((CPreviewMetadataInner *)((char *)this - 144));
    }
    else if ( *((_DWORD *)this + 4) )
    {
      CPreviewMetadataInner::_OnMetadataInteractionEvent((char *)this - 144, *((_DWORD *)this + 4), 2, 0, v3);
    }
  }
  return 0;
}
