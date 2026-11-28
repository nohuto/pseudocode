/*
 * XREFs of ?QueryWERLocalReportsEnabled@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEAPEA_W@Z @ 0x1801D02D8
 * Callers:
 *     UtcApi_QueryWERLocalReportsEnabled @ 0x180240F50 (UtcApi_QueryWERLocalReportsEnabled.c)
 *     UtcWerHelperApi_QueryWerLocalReportsEnabled @ 0x180242B10 (UtcWerHelperApi_QueryWerLocalReportsEnabled.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::QueryWERLocalReportsEnabled(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
