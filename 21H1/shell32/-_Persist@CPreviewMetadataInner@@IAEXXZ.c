/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IAEXXZ @ 0x69BEC73E
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BEAB80 (-OnEvent@CPreviewMetadataInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEAD20 (-OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ @ 0x69BEC03E (-_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IAEJXZ @ 0x69BEC770 (-_PersistCore@CPreviewMetadataInner@@IAEJXZ.c)
 */

void __thiscall CPreviewMetadataInner::_Persist(CPreviewMetadataInner *this)
{
  CPreviewMetadataInner::_FireDoneWithFocus(this);
  if ( !*((_DWORD *)this + 38) || CPreviewMetadataInner::_PersistCore(this) < 0 )
  {
    *((_DWORD *)this + 54) = 1;
    CPreviewMetadataInner::_RefreshMetadata(this);
  }
}
