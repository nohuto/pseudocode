/*
 * XREFs of DllMain @ 0x1801340EC
 * Callers:
 *     dllmain_dispatch @ 0x180149C30 (dllmain_dispatch.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800043D4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x18015B790 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister_EventRegister @ 0x18015CE8C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18015CEB8 (McGenEventUnregister_EventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx
  REGHANDLE v7; // rcx

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(
      (ULONGLONG *)&CallbackContext,
      (unsigned __int16 *)DiagTrackTraceLoggingEnableCallback);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18038A1F8, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_18038A230, 0LL);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032DE71);
    McGenEventRegister_EventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v4,
      &Microsoft_Windows_UniversalTelemetryClient_Context,
      &Microsoft_Windows_UniversalTelemetryClient_Context);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister_EventUnregister(&Microsoft_Windows_UniversalTelemetryClient_Context);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032DE43);
    v5 = qword_18038A250;
    qword_18038A250 = 0LL;
    dword_18038A230 = 0;
    EventUnregister(v5);
    v6 = qword_18038A218;
    qword_18038A218 = 0LL;
    dword_18038A1F8 = 0;
    EventUnregister(v6);
    v7 = RegHandle;
    RegHandle = 0LL;
    *(_DWORD *)&CallbackContext = 0;
    EventUnregister(v7);
  }
  return 1;
}
