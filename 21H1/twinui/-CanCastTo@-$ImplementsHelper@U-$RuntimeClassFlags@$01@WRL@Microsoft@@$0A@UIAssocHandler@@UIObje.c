/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10284354
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@123@ABU_GUID@@PAPAX@Z @ 0x10282CC8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAs_ea_10282CC8.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithAppUserModelID@@UIObjectWithShellItem@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10284310 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectWithAppUserMode.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAssocHandler,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  _DWORD *v5; // ecx

  if ( !InlineIsEqualGUID(a2, &_GUID_f04061ac_1659_4a3f_a954_775aa57fc083) )
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAppUserModelID,IObjectWithShellItem>::CanCastTo(
             this + 4,
             v5,
             a3,
             (int)v5);
  *a3 = this;
  return 0;
}
