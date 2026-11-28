/*
 * XREFs of _lambda_005a5c9593bebe935ae1fff16c6f7a06_::operator() @ 0x1014D200
 * Callers:
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1039BFF3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A234D (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 */

int __thiscall lambda_005a5c9593bebe935ae1fff16c6f7a06_::operator()(char *this)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v1; // ecx
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v1 = **(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter ***)this;
  if ( *((_DWORD *)v1 + 9) )
  {
    v2 = (void *)Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(v1);
    if ( (int)v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v2,
        v4,
        v5,
        savedregs);
  }
  return wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
}
