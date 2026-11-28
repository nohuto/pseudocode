/*
 * XREFs of ?_ResetPreviewPane@CPreviewMetadataInner@@AAEXXZ @ 0x698EBAAA
 * Callers:
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ @ 0x698EBA90 (-_ClearPreviewPane@CPreviewMetadataInner@@IAEJXZ.c)
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ @ 0x698EBAE9 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ.c)
 */

void __thiscall CPreviewMetadataInner::_ResetPreviewPane(CPreviewMetadataInner *this)
{
  SafeRelease<ICapabilities>((int *)this + 38);
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  if ( *((_DWORD *)this + 51) )
  {
    DeleteHandle(*((_DWORD *)this + 51));
    *((_DWORD *)this + 51) = 0;
  }
  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  DirectUI::Element::DestroyAll(this, 1);
}
