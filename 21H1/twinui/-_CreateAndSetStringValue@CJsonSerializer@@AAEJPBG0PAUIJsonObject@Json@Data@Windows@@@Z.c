/*
 * XREFs of ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00
 * Callers:
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209EE3 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z @ 0x1020A17E (-SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286 (-SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z @ 0x1020A3F1 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E (-SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewpor.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PAPAG@Z @ 0x1020A6C3 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METH.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z @ 0x1020A8CF (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020AA5A (-SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56 (-SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z @ 0x1020AF44 (-SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020B19A (-SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z.c)
 *     ?SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z @ 0x1020B2F6 (-SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z @ 0x1020B8E5 (-SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z @ 0x1020BA54 (-SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020BCD9 (-SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z @ 0x1020BEEA (-SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C0BC (-SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C1F1 (-SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70 (-_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@W.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObje.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CEBC (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AAEJPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CFC3 (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AAEJPAUISuggestionLayoutItem@@PAUIJs.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 *     ?_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2CB (-_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D394 (-_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CJsonSerializer::_CreateAndSetStringValue(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // esi
  int v7; // esi
  int v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v12; // [esp+4h] [ebp-38h]
  unsigned __int16 **v13; // [esp+4h] [ebp-38h]
  PCWSTR v14; // [esp+10h] [ebp-2Ch] BYREF
  const unsigned __int16 *v15; // [esp+14h] [ebp-28h] BYREF
  int v16; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER v17; // [esp+1Ch] [ebp-20h] BYREF

  v16 = 0;
  v4 = *((_DWORD *)this + 3);
  v15 = a2;
  v14 = (PCWSTR)a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14, a2, v10, v12);
  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v4 + 40))(
         *(_DWORD *)(*(_DWORD *)v4 + 40),
         v4,
         *(_DWORD *)(v5 + 20),
         &v16);
  if ( v6 >= 0 )
  {
    v7 = v16;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (PCWSTR *)&v15, v15, v11, v13);
    v6 = (*(int (__thiscall **)(_DWORD, struct Windows::Data::Json::IJsonObject *, _DWORD, int))(*(_DWORD *)a4 + 28))(
           *(_DWORD *)(*(_DWORD *)a4 + 28),
           a4,
           *(_DWORD *)(v8 + 20),
           v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return v6;
}
