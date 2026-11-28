/*
 * XREFs of _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$4 @ 0x1803C8B6B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((char *)(*(_QWORD *)(a2 + 96) + 104LL));
}
