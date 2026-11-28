/*
 * XREFs of ??0CReplaceAppointmentOperation@@QAE@XZ @ 0x101C04DD
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAUIAppointment@456@AAUDateTime@Foundation@6@AAV7@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAUIAppointment@567@AAUDateTime@Foundation@7@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF0F4 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsPr.c)
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAUIAppointment@456@AAV7@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAUIAppointment@567@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF16E (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@Ap_ea_101BF16E.c)
 * Callees:
 *     ??0?$RuntimeClass@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x101BFF2D (--0-$RuntimeClass@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationMod.c)
 */

CReplaceAppointmentOperation *__thiscall CReplaceAppointmentOperation::CReplaceAppointmentOperation(
        CReplaceAppointmentOperation *this)
{
  CReplaceAppointmentOperation *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CReplaceAppointmentOperation::`vftable';
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CReplaceAppointmentOperation::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CReplaceAppointmentOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
