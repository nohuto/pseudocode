/*
 * XREFs of _lambda_90621a387dd6126ca2d201e3b7e91f10_::operator() @ 0x1014B714
 * Callers:
 *     wil::details::ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___::_ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___ @ 0x1014B6C6 (wil--details--ScopeExitFn__lambda_90621a387dd6126ca2d201e3b7e91f10___--_ScopeExitFn__lambda_9062.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1039BFF3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x1039CC27 (-UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 */

int __thiscall lambda_90621a387dd6126ca2d201e3b7e91f10_::operator()(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **this)
{
  void *v1; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = (void *)Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(*this);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v1,
      v3,
      v4,
      savedregs);
  return wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
}
