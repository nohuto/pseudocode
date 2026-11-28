/*
 * XREFs of ?wil_details_RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x69A250E7
 * Callers:
 *     ?UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x69A24FA0 (-UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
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
  g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__stdcall *)(struct __WIL__WNF_USER_SUBSCRIPTION *))RtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( RtlUnsubscribeWnfNotificationWaitForCompletion )
    return ((int (__thiscall *)(FARPROC, void *))RtlUnsubscribeWnfNotificationWaitForCompletion)(
             RtlUnsubscribeWnfNotificationWaitForCompletion,
             this);
  else
    return -1073741511;
}
