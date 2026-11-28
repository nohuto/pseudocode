/*
 * XREFs of ?_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyDescription@@PAUIPropertyValue@@@Z @ 0x698F6E32
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_N@Z @ 0x698BCA16 (-InitializeForDisplay@CMetadataElement@@QAEJPAUIPropertyDescription@@W4CONTROLTYPE@1@ABU_GUID@@_.c)
 *     ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC (-SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescription@@PAPAVElement@3@@Z @ 0x698C0348 (-_CreateFieldElement@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PBGPAUIPropertyDescrip.c)
 *     ??$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z @ 0x698F6EB1 (--$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z.c)
 */

int __thiscall CStatusBarModuleInner::_AppendPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyDescription *a4,
        struct IUnknown *a5)
{
  int v5; // esi
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  IUnknown **v8; // edi
  int v9; // ecx
  struct DirectUI::Element *v11; // [esp+4h] [ebp-4h] BYREF

  v5 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyField", a4, &v11);
  if ( v5 >= 0 )
  {
    v6 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v11, v6);
    v8 = (IUnknown **)element_cast<CMetadataElement>(Descendent);
    v5 = CMetadataElement::SetCurrentValue(v8, a5);
    if ( v5 >= 0 && (v5 = CMetadataElement::InitializeForDisplay((int)v8, (IUnknown *)a4, 0, v9, 0), v5 >= 0) )
      return DirectUI::Element::Add(a3, v11);
    else
      DirectUI::Element::Destroy(v11, 1);
  }
  return v5;
}
