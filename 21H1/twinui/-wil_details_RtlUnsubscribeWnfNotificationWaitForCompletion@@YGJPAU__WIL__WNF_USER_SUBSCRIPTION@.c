/*
 * XREFs of ?wil_details_RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x101A7AA8
 * Callers:
 *     ?UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x101A7570 (-UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil_details_RtlUnsubscribeWnfNotificationWaitForCompletion(void *this)
{
  FARPROC RtlUnsubscribeWnfNotificationWaitForCompletion; // esi
  HMODULE ModuleHandleW; // eax

  RtlUnsubscribeWnfNotificationWaitForCompletion = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion )
    return ((int (__thiscall *)(FARPROC, void *))RtlUnsubscribeWnfNotificationWaitForCompletion)(
             RtlUnsubscribeWnfNotificationWaitForCompletion,
             this);
  ModuleHandleW = g_wil_details_ntdllModuleHandle;
  if ( !g_wil_details_ntdllModuleHandle )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    g_wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  RtlUnsubscribeWnfNotificationWaitForCompletion = GetProcAddress(
                                                     ModuleHandleW,
                                                     "RtlUnsubscribeWnfNotificationWaitForCompletion");
  g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (wil::TraceLoggingProvider *)RtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( RtlUnsubscribeWnfNotificationWaitForCompletion )
    return ((int (__thiscall *)(FARPROC, void *))RtlUnsubscribeWnfNotificationWaitForCompletion)(
             RtlUnsubscribeWnfNotificationWaitForCompletion,
             this);
  else
    return -1073741511;
}
