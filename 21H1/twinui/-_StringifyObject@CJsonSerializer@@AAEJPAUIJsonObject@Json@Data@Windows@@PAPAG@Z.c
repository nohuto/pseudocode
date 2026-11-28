/*
 * XREFs of ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458
 * Callers:
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z @ 0x1020A17E (-SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286 (-SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z @ 0x1020A3F1 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020A50E (-SerializeClickEventProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAUIViewpor.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PAPAG@Z @ 0x1020A6C3 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METH.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z @ 0x1020A8CF (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020AA5A (-SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020B19A (-SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z.c)
 *     ?SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z @ 0x1020B2F6 (-SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z @ 0x1020B8E5 (-SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z @ 0x1020BA54 (-SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020BCD9 (-SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z @ 0x1020BEEA (-SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C0BC (-SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C1F1 (-SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CJsonSerializer::_StringifyObject(
        CJsonSerializer *this,
        struct Windows::Data::Json::IJsonObject *a2,
        unsigned __int16 **a3)
{
  signed int v3; // esi
  int v4; // esi
  unsigned __int16 *StringRawBuffer; // eax
  unsigned int v6; // kr00_4
  int v7; // ecx
  HSTRING string; // [esp+Ch] [ebp-8h] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF

  v10 = 0;
  *a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonObject *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
         &v10);
  if ( v3 >= 0 )
  {
    v4 = v10;
    WindowsDeleteString(0);
    string = 0;
    v3 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v4 + 28))(
           *(_DWORD *)(*(_DWORD *)v4 + 28),
           v4,
           &string);
    if ( v3 >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      v6 = wcslen(StringRawBuffer);
      v3 = _AllocStringWorker<CTCoAllocPolicy>(StringRawBuffer, v6, v7, a3);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v3;
}
