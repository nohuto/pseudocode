/*
 * XREFs of ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QAEJPBGPAUIAppointment@Appointments@ApplicationModel@Windows@@0PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C514D
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAUIAppointment@456@AAV7@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAUIAppointment@567@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF16E (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@Ap_ea_101BF16E.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C0BE4 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHo.c)
 */

int __thiscall CReplaceAppointmentOperation::RuntimeClassInitialize(
        CReplaceAppointmentOperation *this,
        unsigned __int16 *a2,
        struct Windows::ApplicationModel::Appointments::IAppointment *a3,
        unsigned __int16 *a4,
        struct CAppointmentHostedWindowActivationInfo *a5)
{
  int result; // eax

  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((int *)this + 9, (int)a5);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((int *)this + 8, (int)a3);
  if ( a2 )
    result = Windows::Internal::String::_InitializeHelper((HSTRING *)this + 11, (const WCHAR *)a2);
  else
    result = -2147467261;
  if ( result >= 0 )
  {
    if ( a4 )
      return Windows::Internal::String::_InitializeHelper((HSTRING *)this + 12, (const WCHAR *)a4);
    else
      return -2147467261;
  }
  return result;
}
