/*
 * XREFs of _HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication_::_1_::catch$4 @ 0x180155C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180155D8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall HostedApplicationExperienceManager::ReconnectBridgeToHostedApplication_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x178,
                            (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                            a4);
  return &loc_180155C09;
}
