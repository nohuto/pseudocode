/*
 * XREFs of ?RuntimeClassInitialize@CAddAppointmentOperation@@QAEJPAUIAppointment@Appointments@ApplicationModel@Windows@@PBGPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C4FD4
 * Callers:
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PAUIAppointment@456@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QAPAUIAppointment@567@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEBF5 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ??4?$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x10103D17 (--4-$ComPtr@UIAppointment@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIA.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101C0BE4 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QAEAAV012@PAVCAppointmentHo.c)
 */

HRESULT __thiscall CAddAppointmentOperation::RuntimeClassInitialize(
        CAddAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2,
        unsigned __int16 *a3,
        struct CAppointmentHostedWindowActivationInfo *a4)
{
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((int *)this + 9, (int)a4);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Appointments::IAppointment>::operator=((int *)this + 8, (int)a2);
  if ( a3 )
    return Windows::Internal::String::_InitializeHelper((HSTRING *)this + 11, (const WCHAR *)a3);
  else
    return -2147467261;
}
