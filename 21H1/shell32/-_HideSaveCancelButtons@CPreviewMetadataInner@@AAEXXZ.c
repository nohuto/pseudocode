/*
 * XREFs of ?_HideSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ @ 0x698EBAE9
 * Callers:
 *     ?_ResetPreviewPane@CPreviewMetadataInner@@AAEXXZ @ 0x698EBAAA (-_ResetPreviewPane@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ @ 0x69BEC03E (-_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CPreviewMetadataInner::_HideSaveCancelButtons(CPreviewMetadataInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax

  v2 = StrToID(L"PreviewEditMetadata");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
    DirectUI::Element::SetVisible(Descendent, 0);
}
