/*
 * XREFs of _CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::catch$16 @ 0x1800DDCBC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012DF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CloudDataStoreMigratorEvents::MigrateQuietHoursSettingsToCDS_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 984),
    (void *)0x85,
    (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
    a4);
  return &loc_1800DDC06;
}
