/*
 * XREFs of ?OnPropertyChanged@CMetadataElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698D7AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncEditControlProps@CMetadataElement@@AAEXXZ @ 0x69BEA484 (-_SyncEditControlProps@CMetadataElement@@AAEXXZ.c)
 */

void __thiscall CMetadataElement::OnPropertyChanged(
        CMetadataElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == (const struct DirectUI::PropertyInfo *)&off_6980558C
    && (*((_DWORD *)a2 + 1) & 3) == a3
    && *((_DWORD *)this + 42) )
  {
    CMetadataElement::_SyncEditControlProps(this);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
