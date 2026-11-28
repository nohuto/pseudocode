/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800A7AA0
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_f59df38c62d823988419fafc10567c21_@@@impl@winrt@@UEAAHPEAXH@Z @ 0x180181220 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UGetDefaultSignInAccountResult@Web@Authenti.c)
 *     wil::details::lambda_call__lambda_052d18db2b95eee7711e21150146805b___::_lambda_call__lambda_052d18db2b95eee7711e21150146805b___ @ 0x1801B8AB8 (wil--details--lambda_call__lambda_052d18db2b95eee7711e21150146805b___--_lambda_call__lambda_052d.c)
 *     ?ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@5@@Z @ 0x1801BB804 (-ProcessEscalationDataMessage@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTr.c)
 *     _lambda_93791177310ae1ffeb5f377535d0ff52_::operator() @ 0x1801C0F54 (_lambda_93791177310ae1ffeb5f377535d0ff52_--operator().c)
 *     _lambda_d9beaebfc8fe35e59e53a743661a79c1_::operator() @ 0x1801C10C4 (_lambda_d9beaebfc8fe35e59e53a743661a79c1_--operator().c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A80E4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x91C,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
    JUMPOUT(0x1800A7AD0LL);
  }
}
