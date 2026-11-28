/*
 * XREFs of _GamingAudio::AppList::GetEndpointSessions_::_1_::catch$10 @ 0x180252264
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012FD98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingAudio::AppList::GetEndpointSessions_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x29D,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
    a4);
  return &loc_18025206B;
}
