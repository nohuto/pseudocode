/*
 * XREFs of _SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork_::_1_::catch$4 @ 0x1802303A1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180017618 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x4D4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
    a4);
  return 0LL;
}
