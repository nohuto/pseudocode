/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModeChangeListener@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10232CF5
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101415D4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersive_ea_101415D4.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( !InlineIsEqualGUID(a2, &_GUID_86fb57a6_3c81_4f40_a971_6280be4e526e) )
    return -2147467262;
  *a3 = this;
  return 0;
}
