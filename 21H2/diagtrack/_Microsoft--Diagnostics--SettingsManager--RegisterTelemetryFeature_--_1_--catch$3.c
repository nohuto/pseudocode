/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature_::_1_::catch$3 @ 0x1802C7B8C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180161764 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0xCA6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    a4);
  return 0LL;
}
