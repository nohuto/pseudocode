/*
 * XREFs of _Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::catch$10 @ 0x1802C7761
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18015BFA0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 360),
                           (void *)0x773,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           a4);
  return 0LL;
}
