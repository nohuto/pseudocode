/*
 * XREFs of _lambda_e6633d010b2c05bb7441836c65f82d92_::operator() @ 0x103A3D49
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___::_ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___ @ 0x103A3CBE (wil--details--ScopeExitFn__lambda_e6633d010b2c05bb7441836c65f82d92___--_ScopeExitFn__lambda_e663.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1039BFF3 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 */

void __thiscall lambda_e6633d010b2c05bb7441836c65f82d92_::operator()(void *this)
{
  int v2; // eax

  v2 = **(_DWORD **)this;
  if ( v2 < 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(***((_DWORD ***)this + 1) + 32))(
      *(_DWORD *)(***((_DWORD ***)this + 1) + 32),
      **((_DWORD **)this + 1));
    v2 = **(_DWORD **)this;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    *((_DWORD *)this + 2),
    v2);
}
