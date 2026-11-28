/*
 * XREFs of ?GetCapability@COpenDefaultLocationCommand@@UAGJPAW4EXECUTE_COMMAND_HANDLER_CAPABILITIES@@@Z @ 0x699723B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenDefaultLocationCommand::GetCapability(
        COpenDefaultLocationCommand *this,
        enum EXECUTE_COMMAND_HANDLER_CAPABILITIES *a2)
{
  *(_DWORD *)a2 = 2;
  return 0;
}
