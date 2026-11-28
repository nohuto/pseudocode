/*
 * XREFs of ??$AsIID@V?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@23@ABU_GUID@@PAPAX@Z @ 0x101BDE22
 * Callers:
 *     ?QueryInterface@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101C4660 (-QueryInterface@-$ActivationFactory@UIAppointmentManagerStatics@Appointments@Applica_ea_101C4660.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101C219A (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivat_ea_101C219A.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
        int a1,
        int a2,
        _DWORD *a3)
{
  int v5; // ecx
  int CanCastTo; // ebx
  const GUID *v8; // [esp+0h] [ebp-Ch]
  const GUID *v9; // [esp+0h] [ebp-Ch]
  const GUID *v10; // [esp+4h] [ebp-8h]
  const GUID *v11; // [esp+4h] [ebp-8h]

  *a3 = 0;
  if ( InlineIsEqualGUID(v8, v10) || InlineIsEqualGUID(v9, v11) )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  a1,
                  a2,
                  a3,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
    return CanCastTo;
  }
}
