/*
 * XREFs of _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF
 * Callers:
 *     ?_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x100A1E27 (-_RemoveApp@CBackstackManager@@AAEJPAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z @ 0x10105160 (-GetBackstack@CBackstackManager@@UAGJPAPAUIObjectArray@@H@Z.c)
 *     ?ReportError@CAddAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4CD0 (-ReportError@CAddAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?ReportError@CRemoveAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4D10 (-ReportError@CRemoveAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?ReportError@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4D50 (-ReportError@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z @ 0x101FE7D6 (-_LogPerfPing@CConnectedSearchShellService@@AAEJ_NPA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 *     ?WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z @ 0x10205C7A (-WriteBytesToFile@TemplateDownloadHelpers@@YGJPBEIPBGPA_N@Z.c)
 *     _lambda_5dfc412b748eb48f277d104398cc7fd5_::operator() @ 0x10206B8C (_lambda_5dfc412b748eb48f277d104398cc7fd5_--operator().c)
 *     ?Start@CImageDownloadTask@@UAGJXZ @ 0x10207A50 (-Start@CImageDownloadTask@@UAGJXZ.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z @ 0x1020A17E (-SerializeAppNavigationEvent@CJsonSerializer@@QAEJ_K_NPAPAG@Z.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286 (-SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z @ 0x1020A3F1 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PAPAG@Z @ 0x1020A6C3 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METH.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z @ 0x1020A8CF (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020AA5A (-SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020B19A (-SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z.c)
 *     ?SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z @ 0x1020B2F6 (-SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z @ 0x1020BA54 (-SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020BCD9 (-SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z @ 0x1020BEEA (-SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C0BC (-SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C1F1 (-SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020C30F (-StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?OnFileNameChanged@CFileSavePickerUIBase@@UAGJXZ @ 0x1031C700 (-OnFileNameChanged@CFileSavePickerUIBase@@UAGJXZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PAUIStorageFile@Storage@Windows@@@Z @ 0x1031EF24 (-RuntimeClassInitialize@CFileUpdateRequest@@QAEJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISP.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365394 (-GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8 (-GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z @ 0x10365921 (-GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z.c)
 *     ?_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z @ 0x1037F918 (-_ReportError@SharingUI@@AAEXW4ERROR_DISPLAY_FLAGS@@IPBG@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 *     ?LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z @ 0x103A84E1 (-LoadSplashScreenImageForRect@@YGJPBGABURect@Foundation@Windows@@PAPAUHBITMAP__@@@Z.c)
 *     LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD4E5 (LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x103BDCAD (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PBW4TILE_THEME_SELECTOR@@@Z @ 0x103FF07B (-AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_.c)
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0z_EventWriteTransfer(int a1, const EVENT_DESCRIPTOR *a2, const unsigned __int16 *a3)
{
  const wchar_t *v4; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+Ch] [ebp-24h] BYREF
  const wchar_t *v9; // [esp+1Ch] [ebp-14h]
  int v10; // [esp+20h] [ebp-10h]
  int v11; // [esp+24h] [ebp-Ch]
  int v12; // [esp+28h] [ebp-8h]

  v4 = a3;
  if ( a3 )
    v6 = 2 * wcslen(a3) + 2;
  else
    v6 = 10;
  if ( !a3 )
    v4 = L"NULL";
  v10 = 0;
  v12 = 0;
  v9 = v4;
  v11 = v6;
  return McGenEventWrite_EventWriteTransfer(a1, a2, v6, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
}
