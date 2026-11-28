/*
 * XREFs of ?Clear@CComVariant@ATL@@QAEJXZ @ 0x698FA00F
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z @ 0x698D6ACC (-_CanEnumerateApplet@CControlPanelEnum@@AAE_NPBUCPLMODULE@@PBUCPLITEM@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6DC2 (-_NextCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ??1CComVariant@ATL@@QAE@XZ @ 0x6996F8D0 (--1CComVariant@ATL@@QAE@XZ.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AAE_NPAUITfContext@@KPAUITfRange@@@Z @ 0x69BDCD8D (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AAE_NPAUITfContext@@KPAUITfRange@@@Z.c)
 *     ??4CComVariant@ATL@@QAEAAV01@PAG@Z @ 0x69C1C8DD (--4CComVariant@ATL@@QAEAAV01@PAG@Z.c)
 *     ?SetFocusOnRow@CSharePointView@@AAEJPAUIHTMLElement@@@Z @ 0x69C1D40E (-SetFocusOnRow@CSharePointView@@AAEJPAUIHTMLElement@@@Z.c)
 *     ?_Navigate@CSharePointView@@AAEJPBG@Z @ 0x69C1E167 (-_Navigate@CSharePointView@@AAEJPBG@Z.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INTEGER@@_N@Z @ 0x69C7DC1A (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YGJPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@PAT_ULARGE_INT.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7DE84 (-AtlIPersistStreamInit_Load2@ATL@@YGJPAUIStream@@PAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z @ 0x69C7E1C4 (-AtlIPersistStreamInit_Save2@ATL@@YGJPAUIStream@@HPAUATL_PROPMAP_ENTRY@1@PAXPAUIUnknown@@_N@Z.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z @ 0x69C7F131 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QAEJPBUtagRECT@@PAUHWND__@@@Z.c)
 *     ?GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z @ 0x69C7F8FC (-GetAmbientLocaleID@CComControlBase@ATL@@QAEJAAK@Z.c)
 *     ?GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z @ 0x69C7FD33 (-GetSizeMax@CComVariant@ATL@@QAEJPAT_ULARGE_INTEGER@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z @ 0x69C824FC (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@@Z.c)
 *     ?WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z @ 0x69C82682 (-WriteToStream@CComVariant@ATL@@QAEJPAUIStream@@G@Z.c)
 *     ?_GetAccName@CAccessible@@AAEJPAPAG@Z @ 0x69CDCEDF (-_GetAccName@CAccessible@@AAEJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall ATL::CComVariant::Clear(VARIANTARG *pvarg)
{
  if ( pvarg->vt == 4095 )
    pvarg->vt = 8;
  return VariantClear(pvarg);
}
