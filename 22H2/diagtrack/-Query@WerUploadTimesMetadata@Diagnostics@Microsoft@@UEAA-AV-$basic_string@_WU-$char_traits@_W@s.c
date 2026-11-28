/*
 * XREFs of ?Query@WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E2070
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::WerUploadTimesMetadata::Query()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x22,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
    (const char *)0x80004001LL);
  JUMPOUT(0x1801E2090LL);
}
