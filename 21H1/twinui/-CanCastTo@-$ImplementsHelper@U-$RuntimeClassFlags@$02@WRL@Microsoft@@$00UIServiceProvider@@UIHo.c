/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103204D5
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103203F4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHostedAppF.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IHostedApplicationTaskCompletion>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    *a3 = this;
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a) )
  {
    *a3 = this + 4;
    return 0;
  }
  return -2147467262;
}
