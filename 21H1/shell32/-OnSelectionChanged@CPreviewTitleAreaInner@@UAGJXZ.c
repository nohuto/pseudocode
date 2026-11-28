/*
 * XREFs of ?OnSelectionChanged@CPreviewTitleAreaInner@@UAGJXZ @ 0x69BED560
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ @ 0x698F71BA (-_RefreshMetadata@CPreviewTitleAreaInner@@AAEJXZ.c)
 */

HRESULT __stdcall CPreviewTitleAreaInner::OnSelectionChanged(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 9) = -1;
  SafeRelease<ICapabilities>((int *)this + 10);
  *((_BYTE *)this + 8) = 1;
  return CPreviewTitleAreaInner::_RefreshMetadata((IUnknown **)this - 37);
}
