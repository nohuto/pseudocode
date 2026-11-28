/*
 * XREFs of ?Notify@CPreviewTitleAreaInner@@UAGJPBG@Z @ 0x698BC0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B8095 (-IsPreviewPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 */

int __stdcall CPreviewTitleAreaInner::Notify(IUnknown **this, const unsigned __int16 *pszStr1)
{
  int v2; // esi

  v2 = 0;
  if ( !StrCmpICW(pszStr1, L"PreviewPaneSizer_Visible") && IsPreviewPaneVisible(*(this - 1)) )
    return CPreviewTitleAreaInner::_RefreshMetadata((CPreviewTitleAreaInner *)(this - 36));
  return v2;
}
