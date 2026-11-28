/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@567@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101C1CAB
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@678@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101C1EAF (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefer_ea_101C1EAF.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderRemoveAppointmentActivatedEventArgs>::CanCastTo(
        char *this,
        int a2,
        _DWORD *a3,
        int a4)
{
  const GUID *v6; // [esp+0h] [ebp-4h]
  const GUID *v7; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]
  const GUID *savedregsa; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v6, savedregs) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v7, savedregsa) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
