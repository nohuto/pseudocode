/*
 * XREFs of ??$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCBrokeredAppointmentsManager@@@Z @ 0x101BEEC9
 * Callers:
 *     ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x101BE500 (--$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YGJPAIPBUCreat.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@QAE@XZ @ 0x101BF656 (--0-$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@D.c)
 *     ?AddRef@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGKXZ @ 0x101C17F0 (-AddRef@-$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@V.c)
 *     ?Release@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGKXZ @ 0x101C4820 (-Release@-$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CBrokeredAppointmentsManager,CBrokeredAppointmentsManager,>(
        _DWORD *this)
{
  int v2; // edi
  _DWORD *v3; // eax
  _DWORD *v4; // esi

  v2 = 0;
  *this = 0;
  v3 = operator new(0x1Cu);
  v4 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v3);
  *v4 = &CBrokeredAppointmentsManager::`vftable'{for `IActivationFactory'};
  v4[1] = &CBrokeredAppointmentsManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v4);
  *this = v4;
  Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v4);
  return v2;
}
