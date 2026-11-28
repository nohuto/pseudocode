/*
 * XREFs of ?QueryInterface@FlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801659E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::QueryInterface(
        Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovSharedPartAState.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
