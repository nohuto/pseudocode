/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101198AB
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100A2A25 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersive_ea_100A2A25.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101198DF (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIBackStackApplicationN.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  int v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::CanCastTo(
             this + 4,
             v5,
             a3,
             v5);
  *a3 = this;
  return 0;
}
