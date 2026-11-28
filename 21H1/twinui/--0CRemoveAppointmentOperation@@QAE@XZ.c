/*
 * XREFs of ??0CRemoveAppointmentOperation@@QAE@XZ @ 0x101C04AD
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAUDateTime@Foundation@Windows@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BEFAB (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_PolicyCoTaskMe.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AAV2@PAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YGJPAPAVCRemoveAppointmentOperation@@AAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QAPAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x101BF055 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AAV-$CMemString@UCMemString_Po_ea_101BF055.c)
 * Callees:
 *     ??0?$RuntimeClass@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QAE@XZ @ 0x101BFEE0 (--0-$RuntimeClass@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationMode.c)
 */

CRemoveAppointmentOperation *__thiscall CRemoveAppointmentOperation::CRemoveAppointmentOperation(
        CRemoveAppointmentOperation *this)
{
  CRemoveAppointmentOperation *result; // eax

  Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>::RuntimeClass<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CRemoveAppointmentOperation::`vftable';
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CRemoveAppointmentOperation::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 2) = &CRemoveAppointmentOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
