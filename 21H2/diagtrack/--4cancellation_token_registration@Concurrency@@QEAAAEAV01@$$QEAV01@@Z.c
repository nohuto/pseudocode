/*
 * XREFs of ??4cancellation_token_registration@Concurrency@@QEAAAEAV01@$$QEAV01@@Z @ 0x18010B988
 * Callers:
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18016DFD4 (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180254B54 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18010C99C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

Concurrency::cancellation_token *__fastcall Concurrency::cancellation_token_registration::operator=(
        Concurrency::cancellation_token *a1,
        Concurrency::cancellation_token *a2)
{
  if ( a1 != a2 )
  {
    Concurrency::cancellation_token::_Clear(a1);
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  return a1;
}
