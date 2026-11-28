/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__&_long_&_Windows::Internal::ComposableShell::Tabs::ITabThumbnail___0__::_1_::catch$0 @ 0x1801E69EC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153ECC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::details::CallAndHandleErrorsWithReturnType_void__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c____long___Windows::Internal::ComposableShell::Tabs::ITabThumbnail___0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x4E9,
                           (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           a4);
  return &loc_1801E69E2;
}
