/*
 * XREFs of _Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch$50 @ 0x1802CB9A9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015B6D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch_50(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 424),
                           (void *)0x224,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
                           a4);
  return 0LL;
}
