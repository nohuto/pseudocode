/*
 * XREFs of ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x101BE500
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012AC16 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 *     ??$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCBrokeredAppointmentsManager@@@Z @ 0x101BEEC9 (--$MakeAndInitialize@VCBrokeredAppointmentsManager@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCBroke.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101C219A (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivat_ea_101C219A.c)
 *     ?Release@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGKXZ @ 0x101C4820 (-Release@-$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@.c)
 */

int __stdcall Microsoft::WRL::Details::CreateActivationFactory<CBrokeredAppointmentsManager>(
        int *a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  int CanCastTo; // eax
  int v6; // ecx
  int v7; // esi
  int v8; // eax
  int v10; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v10 = 0;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CBrokeredAppointmentsManager,CBrokeredAppointmentsManager,>(&v10);
  v7 = v10;
  if ( CanCastTo < 0
    || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                      v10,
                      a3,
                      a4,
                      v6),
        CanCastTo < 0) )
  {
    v4 = CanCastTo;
  }
  else
  {
    v8 = *a1;
    if ( (*a1 & 4) == 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(v7 + 12));
      v8 = *a1;
    }
    *(_DWORD *)(v7 + 24) = v8;
    *(_DWORD *)(v7 + 20) = a2;
    v7 = 0;
  }
  if ( v7 )
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v7);
  return v4;
}
