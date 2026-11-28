/*
 * XREFs of ?Execute@CHelpExecute@@UEAAJXZ @ 0x18037F200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800D87FC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?ShowHelp@@YAXPEAUIUnknown@@@Z @ 0x18037FA14 (-ShowHelp@@YAXPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CHelpExecute::Execute(CHelpExecute *this, __int64 a2, __int64 a3)
{
  int v5; // [rsp+30h] [rbp-18h]

  v5 = 0;
  _Fire_CommandHandlerInvokeTelemetry(16130, 0, a3, 2, 0LL, *((_QWORD *)this - 1), v5);
  ShowHelp(*((struct IUnknown **)this - 1));
  return 0LL;
}
