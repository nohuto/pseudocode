/*
 * XREFs of ?_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ @ 0x69BEC03E
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEAD20 (-OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 *     ?_Persist@CPreviewMetadataInner@@IAEXXZ @ 0x69BEC73E (-_Persist@CPreviewMetadataInner@@IAEXXZ.c)
 * Callees:
 *     ?_HideSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ @ 0x698EBAE9 (-_HideSaveCancelButtons@CPreviewMetadataInner@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPreviewMetadataInner::_FireDoneWithFocus(CPreviewMetadataInner *this)
{
  _BYTE v2[4]; // [esp+4h] [ebp-18h] BYREF
  int v3; // [esp+8h] [ebp-14h]

  CPreviewMetadataInner::_HideSaveCancelButtons(this);
  v3 = CPreviewMetadataInner::DoneWithFocus;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
}
