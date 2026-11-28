/*
 * XREFs of ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960
 * Callers:
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209EE3 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z @ 0x1020A17E (-SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286 (-SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG.c)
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
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C45F (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@P.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70 (-_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@W.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObje.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CJsonSerializer::_CreateAndSetNumberValue(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        double a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int v4; // edi
  int v5; // esi
  int v6; // esi
  int v7; // eax
  const unsigned __int16 *v9; // [esp+10h] [ebp-30h]
  unsigned __int16 **v10; // [esp+14h] [ebp-2Ch]
  int v11; // [esp+1Ch] [ebp-24h] BYREF
  const unsigned __int16 *v12; // [esp+20h] [ebp-20h] BYREF
  HSTRING_HEADER v13; // [esp+24h] [ebp-1Ch] BYREF

  v11 = 0;
  v4 = *((_DWORD *)this + 3);
  v12 = a2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, struct Windows::Data::Json::IJsonObject *, int *))(*(_DWORD *)v4 + 36))(
         *(_DWORD *)(*(_DWORD *)v4 + 36),
         v4,
         HIDWORD(a3),
         a4,
         &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v13, (PCWSTR *)&v12, v12, v9, v10);
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(*(_DWORD *)LODWORD(a3) + 28))(
           *(_DWORD *)(*(_DWORD *)LODWORD(a3) + 28),
           LODWORD(a3),
           *(_DWORD *)(v7 + 20),
           v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v5;
}
