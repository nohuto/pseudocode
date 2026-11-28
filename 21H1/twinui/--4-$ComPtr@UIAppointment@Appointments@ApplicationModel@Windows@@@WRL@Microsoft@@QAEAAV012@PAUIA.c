/*
 * XREFs of ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z.c)
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x1011B85F (--$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Micros.c)
 *     ?RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationModel@Windows@@PBGPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C4FD4 (-RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationMo.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C514D (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@Applic.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C51A4 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appoint_ea_101C51A4.c)
 *     ?MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z @ 0x10233A00 (-MouseDragStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@PAPAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocation@@4@Z @ 0x10233F70 (-TouchSwipeStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@_NUtagPOINT@@PA_NPAPAUIEdgeUiTouchInvocati.c)
 *     ?put_CurrentLocation@CCurrentLocationRequest@@UAGJPAUIStorageFolder@Storage@Windows@@@Z @ 0x1031A130 (-put_CurrentLocation@CCurrentLocationRequest@@UAGJPAUIStorageFolder@Storage@Windows@@@Z.c)
 *     ?InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPAUISplashScreen@345@E@Z @ 0x103D8C00 (-InitializeViewDependent@CActivatedEventArgsBase@@UAGJW4ApplicationExecutionState@Activation@App.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x103D90C0 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@Vi.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=(
        int *this,
        int a2)
{
  int v3; // ecx
  int v5; // [esp+8h] [ebp-4h] BYREF

  if ( *this != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
    v3 = *this;
    *this = a2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return this;
}
