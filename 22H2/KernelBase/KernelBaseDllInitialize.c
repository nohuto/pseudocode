/*
 * XREFs of KernelBaseDllInitialize @ 0x180049540
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180007C90 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     KernelBaseBaseDllInitialize @ 0x180049660 (KernelBaseBaseDllInitialize.c)
 *     WilInitialize @ 0x180049D80 (WilInitialize.c)
 *     AppContainerRegisterInit @ 0x18004B1D8 (AppContainerRegisterInit.c)
 *     AppModelStateManagerCleanup @ 0x18004B294 (AppModelStateManagerCleanup.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180071FD8 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x18008C100 (McGenEventUnregister_EtwEventUnregister.c)
 *     TipInitialize @ 0x18009654C (TipInitialize.c)
 */

BOOL __stdcall KernelBaseDllInitialize(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  BOOL result; // eax
  void *v5; // rdx
  __int64 v6; // rcx
  REGHANDLE v7; // rcx
  REGHANDLE v8; // rcx

  result = KernelBaseBaseDllInitialize(hinstDLL, fdwReason, lpReserved);
  if ( !fdwReason )
  {
    AppModelStateManagerCleanup();
    if ( AppContainerRegistration::registeredTraceLogging )
    {
      v7 = RegHandle;
      RegHandle = 0LL;
      dword_1802B52C8 = 0;
      EventUnregister(v7);
      AppContainerRegistration::registeredTraceLogging = 0;
    }
    v8 = qword_1802B51A8;
    qword_1802B51A8 = 0LL;
    dword_1802B5188 = 0;
    EventUnregister(v8);
    WilInitialize(0LL);
    result = TipInitialize(0LL);
    goto LABEL_10;
  }
  if ( fdwReason != 1 )
  {
LABEL_10:
    if ( !fdwReason )
    {
      if ( PcwDevice )
      {
        result = NtClose(PcwDevice);
        PcwDevice = 0LL;
      }
      if ( PerfEventProviderRegistered )
      {
        result = McGenEventUnregister_EtwEventUnregister(&PCW_EVENT_PROVIDER_Context);
        PCW_EVENT_PROVIDER_Context = 0LL;
      }
    }
    goto LABEL_15;
  }
  if ( !result )
    return result;
  pfnAdjustObjectAttributesForPrivateNamespace = (__int64 (__fastcall *)(_QWORD))BasepAdjustObjectAttributesForPrivateNamespace;
  WilInitialize(1LL);
  TipInitialize(1LL);
  result = ARI::Globals::Initialize(v6, v5);
  if ( result < 0 )
  {
    LOBYTE(result) = 0;
    return result;
  }
  AppContainerRegisterInit(1LL);
  result = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1802B5188);
LABEL_15:
  LOBYTE(result) = 1;
  return result;
}
