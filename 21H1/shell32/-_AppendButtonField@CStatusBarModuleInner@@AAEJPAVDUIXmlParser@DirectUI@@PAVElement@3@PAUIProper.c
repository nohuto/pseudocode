/*
 * XREFs of ?_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF725A
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 * Callees:
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescription@@PAPAVElement@3@@Z @ 0x698C0348 (-_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescrip.c)
 *     ??$element_cast@VCPropertyButton@@@@YGPAVCPropertyButton@@PAVElement@DirectUI@@@Z @ 0x69BF7053 (--$element_cast@VCPropertyButton@@@@YGPAVCPropertyButton@@PAVElement@DirectUI@@@Z.c)
 *     ?Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF7147 (-Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z.c)
 */

int __thiscall CStatusBarModuleInner::_AppendButtonField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int v5; // esi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  CPropertyButton *v8; // eax
  struct DirectUI::Element *v10; // [esp+4h] [ebp-4h] BYREF

  v5 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"ButtonField", a5, &v10);
  if ( v5 >= 0 )
  {
    v6 = StrToID(L"PropertyButton");
    Descendent = DirectUI::Element::FindDescendent(v10, v6);
    v8 = (CPropertyButton *)element_cast<CPropertyButton>(Descendent);
    v5 = CPropertyButton::Init(v8, a4, a5);
    if ( v5 < 0 )
      DirectUI::Element::Destroy(v10, 1);
    else
      return DirectUI::Element::Add(a3, v10);
  }
  return v5;
}
