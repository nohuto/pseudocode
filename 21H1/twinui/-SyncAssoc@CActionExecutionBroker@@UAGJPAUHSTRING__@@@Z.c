/*
 * XREFs of ?SyncAssoc@CActionExecutionBroker@@UAGJPAUHSTRING__@@@Z @ 0x101A1DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncActionProtocolSettings@@YGXPBG@Z @ 0x101A7142 (-SyncActionProtocolSettings@@YGXPBG@Z.c)
 */

int __stdcall CActionExecutionBroker::SyncAssoc(CActionExecutionBroker *this, HSTRING string)
{
  const unsigned __int16 *savedregs; // [esp+0h] [ebp+0h]

  WindowsGetStringRawBuffer(string, 0);
  SyncActionProtocolSettings(savedregs);
  return 0;
}
