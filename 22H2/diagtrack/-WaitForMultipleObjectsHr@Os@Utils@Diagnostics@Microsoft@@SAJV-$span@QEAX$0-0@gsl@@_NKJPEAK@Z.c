/*
 * XREFs of ?WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x1801D41A0
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801D051C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801D3FBC (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjectsHr(
        __int64 a1,
        unsigned __int8 a2,
        DWORD a3,
        unsigned int a4,
        DWORD *a5)
{
  DWORD v6; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = WaitForMultipleObjects(*(_DWORD *)a1, *(const HANDLE **)(a1 + 8), a2, a3);
  switch ( v6 )
  {
    case 0x102u:
      if ( (a4 & 0x80000000) == 0 )
        return a4;
      v8 = 2371LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)a4);
      return a4;
    case 0x80u:
      a4 = -2147418113;
      v8 = 2372LL;
      goto LABEL_4;
    case 0xFFFFFFFF:
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x945,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               v7);
  }
  if ( a5 )
    *a5 = v6;
  return 0LL;
}
