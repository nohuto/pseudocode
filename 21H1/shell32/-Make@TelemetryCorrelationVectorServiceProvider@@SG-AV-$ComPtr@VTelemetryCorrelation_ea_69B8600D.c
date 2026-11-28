/*
 * XREFs of ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@ABU_GUID@@@Z @ 0x69B8600D
 * Callers:
 *     ?Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B86430 (-Travel@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69904106 (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__fastcall TelemetryCorrelationVectorServiceProvider::Make(void *StackCookie, IUnknown *punk, int a3)
{
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  IUnknown_QueryService(
    punk,
    (const GUID *const)&SID_STopLevelBrowser,
    &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
    &ppvOut);
  TelemetryCorrelationVectorServiceProvider::Make(StackCookie);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  return StackCookie;
}
