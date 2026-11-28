/*
 * XREFs of ?_IsCanceled@_CancellationTokenState@details@pplx@@QAE_NXZ @ 0x1013B76E
 * Callers:
 *     _lambda_98d997a6f192b55911a08a2670c39f46_::operator() @ 0x10138C3E (_lambda_98d997a6f192b55911a08a2670c39f46_--operator().c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@23@@Z @ 0x1013B9EC (-_RegisterCallback@_CancellationTokenState@details@pplx@@QAEXPAV_CancellationTokenRegistration@2.c)
 * Callees:
 *     <none>
 */

bool __thiscall pplx::details::_CancellationTokenState::_IsCanceled(pplx::details::_CancellationTokenState *this)
{
  return _InterlockedOr((volatile signed __int32 *)this + 2, 0) != 0;
}
