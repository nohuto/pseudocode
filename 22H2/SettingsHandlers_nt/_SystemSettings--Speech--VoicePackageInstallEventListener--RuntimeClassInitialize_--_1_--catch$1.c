/*
 * XREFs of _SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize_::_1_::catch$1 @ 0x180236263
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180018F30 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0xC,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackageinstal"
                                     "leventlistener.cpp",
                            a4);
  return 0LL;
}
