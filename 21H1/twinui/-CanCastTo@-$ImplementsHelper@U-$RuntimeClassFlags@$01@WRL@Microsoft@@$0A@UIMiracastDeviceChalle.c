/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIMiracastDeviceChallenge@@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10374C22
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceChallenge@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDeviceChallenge@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x103748EC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMiracastDevice.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMiracastDeviceChallenge,Microsoft::WRL::FtmBase>::CanCastTo(
        int this,
        _DWORD *a2,
        void **a3,
        int a4)
{
  const struct _GUID *v5; // ecx
  int result; // eax

  if ( InlineIsEqualGUID(a2, &_GUID_d48b69c0_e3c8_46de_a04d_33f95bf5426d) )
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
