/*
 * XREFs of _GamingOverlayExperienceManager::WndProc_::_1_::catch$3 @ 0x18024B4BD
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18024693C (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingOverlayExperienceManager::WndProc_::_1_::catch_3(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-30h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x4A3,
    (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    "Exception in WM_HOOKWINEVENT handler",
    v3);
  return &loc_18024B481;
}
