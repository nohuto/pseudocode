/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10313BAE
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10313BE2 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISplashScreen@@UIServi.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10313B01 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponent_ea_10313B01.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedActivationManagerTest,IObjectWithWindow>::CanCastTo(
             (int)this + 4,
             v5,
             a3,
             (int)v5);
  *a3 = this;
  return 0;
}
