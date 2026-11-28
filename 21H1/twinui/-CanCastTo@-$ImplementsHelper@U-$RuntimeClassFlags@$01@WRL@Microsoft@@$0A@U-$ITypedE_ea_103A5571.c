/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103A5571
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103A4C2B (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_103A4C2B.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::FtmBase>::CanCastTo(
        int this,
        int a2,
        void **a3,
        int a4)
{
  const struct _GUID *v5; // ecx
  int result; // eax
  const GUID *v7; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v7, savedregs) )
  {
    *a3 = (void *)this;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(this + 4), v5, a3);
    if ( result == -2147467262 )
      return -2147467262;
  }
  return result;
}
