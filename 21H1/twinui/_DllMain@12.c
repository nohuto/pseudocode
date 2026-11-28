/*
 * XREFs of _DllMain@12 @ 0x1012AC44
 * Callers:
 *     __DllMainCRTStartup @ 0x10126076 (__DllMainCRTStartup.c)
 * Callees:
 *     _WppCleanupUm@0 @ 0x100A0E83 (_WppCleanupUm@0.c)
 *     _McGenEventUnregister_EventUnregister@4 @ 0x100A15F5 (_McGenEventUnregister_EventUnregister@4.c)
 *     ?FreeTLS@@YGXPAK@Z @ 0x100A195B (-FreeTLS@@YGXPAK@Z.c)
 *     _SHFusionUninitialize@0 @ 0x100A19CB (_SHFusionUninitialize@0.c)
 *     _TraceLoggingRegisterEx_EventRegister_EventSetInformation@12 @ 0x100A9116 (_TraceLoggingRegisterEx_EventRegister_EventSetInformation@12.c)
 *     _WppInitUm@4 @ 0x100AB83F (_WppInitUm@4.c)
 *     _WPP_INIT_CONTROL_ARRAY@4 @ 0x100AC6E0 (_WPP_INIT_CONTROL_ARRAY@4.c)
 *     _McGenEventRegister_EventRegister@16 @ 0x100ACDAF (_McGenEventRegister_EventRegister@16.c)
 *     _WPP_INIT_GUID_ARRAY@4 @ 0x1019C7BD (_WPP_INIT_GUID_ARRAY@4.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v3; // ecx
  REGHANDLE v5; // [esp-8h] [ebp-Ch]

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
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context,
        dword_10439784,
        2,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_10439B30, v3);
      McGenEventRegister_EventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        &Microsoft_Windows_Shell_Core_Provider_Context,
        &Microsoft_Windows_Shell_Core_Provider_Context);
      McGenEventRegister_EventRegister(
        &ApplicabilityEngine_ETW_Provider,
        &ApplicabilityEngine_ETW_Provider_Context,
        &ApplicabilityEngine_ETW_Provider_Context);
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        &MICROSOFT_TWINAPI_PUBLISHER_Context,
        &MICROSOFT_TWINAPI_PUBLISHER_Context);
      hModule = hinstDLL;
      dword_10441118 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_tlsThumbnailCache = TlsAlloc();
      g_tlsUIThumbnailCache = TlsAlloc();
      g_pfnResultLoggingCallback = (wil::TraceLoggingProvider *)lambda_3b40642873f6e619f7361f3af4d5899c_::_lambda_invoker_stdcall_;
    }
  }
  else
  {
    FreeTLS((DWORD *)&g_tlsThumbnailCache);
    FreeTLS((DWORD *)&g_tlsUIThumbnailCache);
    McGenEventUnregister_EventUnregister((int)&MICROSOFT_TWINUI_PUBLISHER_Context);
    v5 = qword_10439B48;
    dword_10439B30 = 0;
    qword_10439B48 = 0LL;
    EventUnregister(v5);
    McGenEventUnregister_EventUnregister((int)&Microsoft_Windows_Shell_Core_Provider_Context);
    McGenEventUnregister_EventUnregister((int)&ApplicabilityEngine_ETW_Provider_Context);
    McGenEventUnregister_EventUnregister((int)&MICROSOFT_TWINAPI_PUBLISHER_Context);
    SHFusionUninitialize();
    WppCleanupUm();
  }
  return 1;
}
