/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveRawInputMouseNotification@@UIWeakReferenceSource@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1011ED28
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIImmersiveRawInputMouseNotification@@UIWeakReferenceSource@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1011ECF4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIImmer.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10248AB8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersive_ea_10248AB8.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputMouseNotification,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx
  int v6; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309) )
  {
    this += 4;
    if ( !InlineIsEqualGUID(v5, &_GUID_00000038_0000_0000_c000_000000000046) )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::CanCastTo(
               this + 4,
               v6,
               a3,
               v6);
  }
  *a3 = this;
  return 0;
}
