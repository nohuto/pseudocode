/*
 * XREFs of ?SetCurrentValue@CMetadataElement@@QAEJPAUIUnknown@@@Z @ 0x698BEBEC
 * Callers:
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyDescription@@PAUIPropertyValue@@@Z @ 0x698F6E32 (-_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProp.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB5BC (-_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUI.c)
 *     ?_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z @ 0x69BECB20 (-_Remember@CPreviewMetadataInner@@MAEXPAVCMetadataElement@@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXm.c)
 * Callees:
 *     ?SetCurrentValue@CDisplayElement@@QAEJPAUIUnknown@@@Z @ 0x69BF3644 (-SetCurrentValue@CDisplayElement@@QAEJPAUIUnknown@@@Z.c)
 *     ?SetCurrentValue@CEditElement@@QAEJPAUIUnknown@@@Z @ 0x69BF3FDD (-SetCurrentValue@CEditElement@@QAEJPAUIUnknown@@@Z.c)
 */

int __thiscall CMetadataElement::SetCurrentValue(IUnknown **this, struct IUnknown *punk)
{
  CDisplayElement *v3; // ecx
  CEditElement *v4; // ecx

  IUnknown_Set(this + 33, punk);
  v3 = (CDisplayElement *)this[43];
  if ( v3 )
  {
    CDisplayElement::SetCurrentValue(v3, punk);
  }
  else
  {
    v4 = (CEditElement *)this[42];
    if ( v4 )
      CEditElement::SetCurrentValue(v4, punk);
  }
  return 0;
}
