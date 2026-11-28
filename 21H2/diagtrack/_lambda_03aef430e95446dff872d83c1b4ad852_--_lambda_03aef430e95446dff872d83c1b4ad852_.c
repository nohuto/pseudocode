/*
 * XREFs of _lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_ @ 0x1801B8838
 * Callers:
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801BB6D0 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_03aef430e95446dff872d83c1b4ad852_::_lambda_03aef430e95446dff872d83c1b4ad852_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *result; // rax

  a1[3] = a5;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
