/*
 * XREFs of _PfRpcClientExecuteCommand@12 @ 0x10162A0A
 * Callers:
 *     _PfRpcSendCommand@8 @ 0x100AF2F3 (_PfRpcSendCommand@8.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __stdcall PfRpcClientExecuteCommand(char a1, int a2, int a3)
{
  return _NdrClientCall2(&stru_10011908, (PFORMAT_STRING)&word_100477E2, &a1);
}
