/*
 * XREFs of ?LogAppDefaultInfo@@YAJPBGZZ @ 0x103BDCAD
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_1bcb813102d9c73f608e324eb3e7d5c4___::NotifyFailure @ 0x103BE1E0 (wil--details--ThreadFailureCallbackFn__lambda_1bcb813102d9c73f608e324eb3e7d5c4___--NotifyFailure.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1 (-StringCchVPrintfW@@YGJPAGIPBGPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 */

void *LogAppDefaultInfo(unsigned __int16 *a1, ...)
{
  void *v1; // eax
  void *v2; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-210h]
  unsigned int v5; // [esp+0h] [ebp-210h]
  char *v6[130]; // [esp+4h] [ebp-20Ch] BYREF
  int retaddr; // [esp+214h] [ebp+4h]
  va_list va; // [esp+21Ch] [ebp+Ch] BYREF

  va_start(va, a1);
  v1 = (void *)StringCchVPrintfW(a1, (unsigned int)va, v4, v6[0]);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    if ( byte_10440A84 < 0 )
      McTemplateU0z_EventWriteTransfer(
        (int)&Microsoft_Windows_Shell_Core_Provider_Context,
        (const EVENT_DESCRIPTOR *)AppDefaults_Info,
        (const unsigned __int16 *)v6);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      524,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      v1,
      v5,
      v6[0],
      (int)v6[1]);
    return v2;
  }
}
