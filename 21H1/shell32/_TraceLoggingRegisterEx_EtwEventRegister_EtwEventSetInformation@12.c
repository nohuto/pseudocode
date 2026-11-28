/*
 * XREFs of _TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation@12 @ 0x6990D945
 * Callers:
 *     ??1Completer@?$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ @ 0x69902635 (--1Completer@-$static_lazy@VLibraryLogging@@@details@wil@@QAE@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_DESCRIPTOR@@PAX@Z@Z @ 0x6990D57D (-Register@TraceLoggingProvider@wil@@IAEXQBU_tlgProvider_t@@P6GXPBU_GUID@@KE_K2PAU_EVENT_FILTER_D.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(char *CallbackContext, int a2)
{
  unsigned int *v3; // esi
  REGHANDLE *v4; // edi
  NTSTATUS v5; // eax
  NTSTATUS v6; // esi
  GUID ProviderId; // [esp+Ch] [ebp-14h] BYREF

  v3 = (unsigned int *)(*((_DWORD *)CallbackContext + 1) - 16);
  ProviderId.Data1 = *v3++;
  *(_DWORD *)&ProviderId.Data2 = *v3++;
  *(_DWORD *)ProviderId.Data4 = *v3;
  *(_DWORD *)&ProviderId.Data4[4] = v3[1];
  *((_DWORD *)CallbackContext + 8) = 0;
  v4 = (REGHANDLE *)(CallbackContext + 24);
  *((_DWORD *)CallbackContext + 9) = 0;
  v5 = EtwEventRegister(&ProviderId, _tlgEnableCallback, CallbackContext, (PREGHANDLE)CallbackContext + 3);
  v6 = v5;
  if ( v5 )
  {
    if ( v5 > 0 )
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    EtwEventSetInformation(
      *v4,
      (EVENT_INFO_CLASS)2,
      *((PVOID *)CallbackContext + 1),
      **((unsigned __int16 **)CallbackContext + 1));
  }
  return v6;
}
