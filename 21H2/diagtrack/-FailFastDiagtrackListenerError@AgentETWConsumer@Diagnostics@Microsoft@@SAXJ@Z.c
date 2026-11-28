/*
 * XREFs of ?FailFastDiagtrackListenerError@AgentETWConsumer@Diagnostics@Microsoft@@SAXJ@Z @ 0x180232900
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015AA88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentETWConsumer::FailFastDiagtrackListenerError(char *a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Hr(
    retaddr,
    22LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AgentETWConsumer.h",
    (const char *)(unsigned int)a1);
  JUMPOUT(0x18023291DLL);
}
