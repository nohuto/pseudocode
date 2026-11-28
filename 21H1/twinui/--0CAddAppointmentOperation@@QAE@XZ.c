/*
 * XREFs of ??0CAddAppointmentOperation@@QAE@XZ @ 0x101C0188
 * Callers:
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PAUIAppointment@456@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QAPAUIAppointment@567@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEBF5 (--$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@A.c)
 * Callees:
 *     ??0?$RuntimeClass@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x101BFE93 (--0-$RuntimeClass@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@W.c)
 */

CAddAppointmentOperation *__thiscall CAddAppointmentOperation::CAddAppointmentOperation(CAddAppointmentOperation *this)
{
  CAddAppointmentOperation *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CAddAppointmentOperation::`vftable';
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CAddAppointmentOperation::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CAddAppointmentOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
