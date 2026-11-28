/*
 * XREFs of DllMain @ 0x1800C1E18
 * Callers:
 *     __DllMainCRTStartup @ 0x1800B85B4 (__DllMainCRTStartup.c)
 * Callees:
 *     WppCleanupUm @ 0x1800160E8 (WppCleanupUm.c)
 *     McGenEventUnregister_EventUnregister @ 0x1800184D8 (McGenEventUnregister_EventUnregister.c)
 *     ?FreeTLS@@YAXPEAK@Z @ 0x180019118 (-FreeTLS@@YAXPEAK@Z.c)
 *     SHFusionUninitialize @ 0x180019918 (SHFusionUninitialize.c)
 *     WppInitUm @ 0x1800863AC (WppInitUm.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x18008D068 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x18008D294 (WPP_INIT_CONTROL_ARRAY.c)
 *     McGenEventRegister_EventRegister @ 0x180097BC8 (McGenEventRegister_EventRegister.c)
 *     WPP_INIT_GUID_ARRAY @ 0x18012DE70 (WPP_INIT_GUID_ARRAY.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  REGHANDLE v8; // rcx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v4,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context,
        2LL,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1805B92D0);
      McGenEventRegister_EventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v5,
        Microsoft_Windows_Shell_Core_Provider_Context,
        Microsoft_Windows_Shell_Core_Provider_Context);
      McGenEventRegister_EventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v6,
        ApplicabilityEngine_ETW_Provider_Context,
        ApplicabilityEngine_ETW_Provider_Context);
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v7,
        MICROSOFT_TWINAPI_PUBLISHER_Context,
        MICROSOFT_TWINAPI_PUBLISHER_Context);
      hModule = hinstDLL;
      dword_1805C6260 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))lambda_cd381dbc6be742ebec3656f1a8c3f7a7_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister_EventUnregister(&MICROSOFT_TWINUI_PUBLISHER_Context);
    v8 = qword_1805B92F0;
    qword_1805B92F0 = 0LL;
    dword_1805B92D0 = 0;
    EventUnregister(v8);
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
    McGenEventUnregister_EventUnregister(ApplicabilityEngine_ETW_Provider_Context);
    McGenEventUnregister_EventUnregister(MICROSOFT_TWINAPI_PUBLISHER_Context);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
