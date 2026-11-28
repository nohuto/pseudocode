/*
 * XREFs of ?_AddActiveControl@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA223
 * Callers:
 *     ?_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z @ 0x69BEA377 (-_SwitchToActive@CMetadataElement@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_SyncEditControlProps@CMetadataElement@@AAEXXZ @ 0x69BEA484 (-_SyncEditControlProps@CMetadataElement@@AAEXXZ.c)
 *     ??$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF3695 (--$CreateAndInit@VCEditElement@@HH@DirectUI@@YGJHHPAVElement@0@PAKPAPAV10@@Z.c)
 *     ?InitializeEditInfo@CEditElement@@QAEJPAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@U_GUID@@HPAUHWND__@@@Z @ 0x69BF3A6B (-InitializeEditInfo@CEditElement@@QAEJPAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4ta.c)
 *     ?SetCurrentValue@CEditElement@@QAEJPAUIUnknown@@@Z @ 0x69BF3FDD (-SetCurrentValue@CEditElement@@QAEJPAUIUnknown@@@Z.c)
 */

int __thiscall CMetadataElement::_AddActiveControl(struct IUnknown **this, HWND a2)
{
  DirectUI::Element **v3; // ebx
  int v4; // esi

  v3 = (DirectUI::Element **)(this + 42);
  v4 = DirectUI::CreateAndInit<CEditElement,int,int>((struct DirectUI::Element *)this, 0, (int)(this + 42));
  if ( v4 >= 0 )
  {
    CMetadataElement::_SyncEditControlProps((CMetadataElement *)this);
    v4 = CEditElement::InitializeEditInfo(
           *v3,
           this[34],
           this[35],
           this[36],
           *((unsigned __int8 *)this + 180),
           a2,
           this[37],
           this[38],
           this[39],
           this[40]);
    if ( v4 < 0
      || (DirectUI::Element::SetAccessible(*v3, 1),
          DirectUI::Element::SetLayoutPos(*v3, 4),
          v4 = CEditElement::SetCurrentValue(*v3, this[33]),
          v4 < 0)
      || (v4 = DirectUI::Element::Add((DirectUI::Element *)this, *v3), v4 < 0) )
    {
      DirectUI::Element::Destroy(*v3, 1);
      *v3 = 0;
    }
  }
  return v4;
}
