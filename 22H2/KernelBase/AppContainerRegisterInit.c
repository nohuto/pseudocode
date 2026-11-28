/*
 * XREFs of AppContainerRegisterInit @ 0x18004B1D8
 * Callers:
 *     KernelBaseDllInitialize @ 0x180049540 (KernelBaseDllInitialize.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180071FD8 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 */

ULONG __fastcall AppContainerRegisterInit(int a1)
{
  ULONG result; // eax
  REGHANDLE v2; // rcx

  if ( a1 == 1 )
  {
    if ( !AppContainerRegistration::registeredTraceLogging )
    {
      result = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_1802B52C8);
      AppContainerRegistration::registeredTraceLogging = 1;
    }
  }
  else if ( !a1 && AppContainerRegistration::registeredTraceLogging )
  {
    v2 = RegHandle;
    RegHandle = 0LL;
    dword_1802B52C8 = 0;
    result = EventUnregister(v2);
    AppContainerRegistration::registeredTraceLogging = 0;
  }
  return result;
}
