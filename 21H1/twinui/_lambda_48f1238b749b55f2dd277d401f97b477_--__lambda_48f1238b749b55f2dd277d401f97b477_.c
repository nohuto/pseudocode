/*
 * XREFs of _lambda_48f1238b749b55f2dd277d401f97b477_::__lambda_48f1238b749b55f2dd277d401f97b477_ @ 0x1014D1AE
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48f1238b749b55f2dd277d401f97b477___::_scalar_deleting_destructor_ @ 0x1014D470 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48f1238b749b55f2dd277d401f97b477___--_scala.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x1039E372 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QAE@XZ @ 0x10396669 (--1ActivatePresenter@SoftLandingTelemetry@@QAE@XZ.c)
 */

int __thiscall lambda_48f1238b749b55f2dd277d401f97b477_::__lambda_48f1238b749b55f2dd277d401f97b477_(int this)
{
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)(this + 4));
  return Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalRelease(this);
}
