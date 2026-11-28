/*
 * XREFs of ?GetIDsOfNames@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEA_WIKPEAJ@Z @ 0x180220E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetIDsOfNames(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        const struct _GUID *a2,
        wchar_t **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x98,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
