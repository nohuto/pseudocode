/*
 * XREFs of ?OnInput@CPreviewMetadataInner@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69BEAD20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ @ 0x698F3195 (-_RefreshMetadata@CPreviewMetadataInner@@AAEJXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ @ 0x69BEC03E (-_FireDoneWithFocus@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IAEXXZ @ 0x69BEC73E (-_Persist@CPreviewMetadataInner@@IAEXXZ.c)
 */

void __thiscall CPreviewMetadataInner::OnInput(CPreviewMetadataInner *this, struct DirectUI::InputEvent *a2)
{
  int v3; // eax

  if ( *((_DWORD *)a2 + 3) == 1 )
  {
    v3 = *((_DWORD *)a2 + 4);
    if ( !v3 )
    {
      if ( *((_WORD *)a2 + 12) != 27 || *((_DWORD *)this + 40) )
        goto LABEL_9;
      CPreviewMetadataInner::_FireDoneWithFocus(this);
      SafeRelease<ICapabilities>((int *)this + 38);
      *((_DWORD *)this + 54) = 1;
      CPreviewMetadataInner::_RefreshMetadata(this);
      v3 = *((_DWORD *)a2 + 4);
      *((_BYTE *)a2 + 4) = 1;
    }
    if ( v3 == 1 && *((_WORD *)a2 + 12) == 13 )
    {
      CPreviewMetadataInner::_Persist(this);
      *((_BYTE *)a2 + 4) = 1;
    }
  }
LABEL_9:
  DirectUI::Element::OnInput(this, a2);
}
