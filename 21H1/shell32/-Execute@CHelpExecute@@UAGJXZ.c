/*
 * XREFs of ?Execute@CHelpExecute@@UAGJXZ @ 0x69B611C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?ShowHelp@@YGXPAUIUnknown@@@Z @ 0x69B617D8 (-ShowHelp@@YGXPAUIUnknown@@@Z.c)
 */

int __thiscall CHelpExecute::Execute(void *ecx0, IUnknown **this)
{
  struct IUnknown *v3; // [esp+0h] [ebp-4h]

  _Fire_CommandHandlerInvokeTelemetry(16130, 0, (int)ecx0, 2, 0, *(this - 1), 0);
  ShowHelp(v3);
  return 0;
}
