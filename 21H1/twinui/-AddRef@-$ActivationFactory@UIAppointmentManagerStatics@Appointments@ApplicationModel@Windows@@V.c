/*
 * XREFs of ?AddRef@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGKXZ @ 0x101C17F0
 * Callers:
 *     ?AddRef@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@W3AGKXZ @ 0x101561B0 (-AddRef@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Wind.c)
 *     ??$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCBrokeredAppointmentsManager@@@Z @ 0x101BEEC9 (--$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCBroke.c)
 *     ?AddRef@CBrokeredAppointmentsManager@@UAGKXZ @ 0x101C18D0 (-AddRef@CBrokeredAppointmentsManager@@UAGKXZ.c)
 *     ??$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCAlarmApplicationManagerStatics@@@Z @ 0x102C2F14 (--$MakeAndInitialize@VCAlarmApplicationManagerStatics@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCAl.c)
 *     ??$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCLockScreenStatics@@@Z @ 0x102C2F82 (--$MakeAndInitialize@VCLockScreenStatics@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCLockScreenStati.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        int a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // edi

  v1 = Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(a1 + 12));
  v2 = v1;
  if ( (*(_BYTE *)(a1 + 24) & 4) == 0 && v1 == 2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
      Microsoft::WRL::Details::ModuleBase::module_);
  return v2;
}
