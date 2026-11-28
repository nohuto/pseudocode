/*
 * XREFs of ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E
 * Callers:
 *     ?s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@Z @ 0x698BC53D (-s_AddRow@@YGJPAVElement@DirectUI@@ABU_tagpropertykey@@ABUtagPROPVARIANT@@_NPAVDUIXmlParser@2@3@.c)
 *     ?v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE5D0 (-v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE720 (-v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x698BFF01 (-_AppendProperty@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyS.c)
 *     ?_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69A228F5 (-_GetPropertyValue@CCalendarControl@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CDropListControlBase@@MAEJABU_GUID@@PAPAX@Z @ 0x69B0FE60 (-v_GetValue@CDropListControlBase@@MAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CHyperlinkPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69B0FF70 (-v_GetValue@CHyperlinkPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CPathPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69B3F380 (-v_GetValue@CPathPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CPinPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69BB1600 (-v_GetValue@CPinPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB9F80 (-GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUIXmlParser@DirectUI@@@Z @ 0x69BEB5BC (-_AddTitleRow@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2HPAVDUI.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXm.c)
 *     _IUnknown_SetPropertyKeyAndValue@12 @ 0x69CB896F (_IUnknown_SetPropertyKeyAndValue@12.c)
 * Callees:
 *     ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440 (-IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z.c)
 *     ?CPropertyValue_CreateInstance@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE4B5 (-CPropertyValue_CreateInstance@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CreatePropertyValue(IID *riid, const struct _tagpropertykey *ppv, const struct _GUID *a3, void **a4)
{
  const struct _tagpropertykey *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  void **v7; // [esp+4h] [ebp-4h]

  if ( IsMultiValueProperty(v5) )
    return CMultipleValues_CreateInstance(riid, ppv, v6, v7);
  else
    return CPropertyValue_CreateInstance(riid, ppv, v6, v7);
}
