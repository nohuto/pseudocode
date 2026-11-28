/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10349F95
 * Callers:
 *     ?RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x1011B7C5 (-RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::CanCastTo(
        int this,
        _DWORD *a2,
        void **a3,
        int a4)
{
  _DWORD *v5; // ecx
  const struct _GUID *v6; // ecx
  int result; // eax

  if ( InlineIsEqualGUID(a2, &_GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763)
    || InlineIsEqualGUID(v5, &_GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c) )
  {
    *a3 = (void *)this;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(this + 4), v6, a3);
    if ( result == -2147467262 )
      return -2147467262;
  }
  return result;
}
