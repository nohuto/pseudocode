/*
 * XREFs of _CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor$2 @ 0x1803C7F48
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(*(_QWORD *)(a2 + 64) + 40LL);
}
