/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$03@@@Z @ 0x103002E5
 * Callers:
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z @ 0x10300405 (-AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QBEXPAUIApplicationView@@I@Z.c)
 *     ?AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z @ 0x10385A2C (-AppUnsnapped_@CSnapComponentTelemetry@@QBEXPBGPAUHWND__@@@Z.c)
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QBEXPBGI@Z @ 0x10390B4E (-CourtesyEngineBlocked_@SoftLandingTelemetry@@QBEXPBGI@Z.c)
 *     ?ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@I@Z @ 0x103EC400 (-ChromeControlsInvokeBack_@ChromeControlsTelemetryImpl@@QBEXPAUIImmersiveApplication@@I@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        const WCHAR **a5,
        const WCHAR *a6)
{
  _BYTE v9[32]; // [esp+8h] [ebp-44h] BYREF
  const WCHAR *v10[8]; // [esp+28h] [ebp-24h] BYREF

  v10[5] = 0;
  v10[7] = 0;
  v10[4] = a6;
  v10[6] = (const WCHAR *)4;
  _tlgCreate1Sz<unsigned short>(v10, *a5);
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v9);
}
