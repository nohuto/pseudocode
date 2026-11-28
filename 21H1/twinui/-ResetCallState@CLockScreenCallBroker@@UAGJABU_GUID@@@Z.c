/*
 * XREFs of ?ResetCallState@CLockScreenCallBroker@@UAGJABU_GUID@@@Z @ 0x102C7A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z @ 0x102C7DEF (-_ResetCallState@CLockScreenCallBroker@@AAEXW4ResetCallStateFlags@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z @ 0x102C7FFE (-_ValidateConnectionGuid@CLockScreenCallBroker@@ABE_NABU_GUID@@@Z.c)
 */

int __stdcall CLockScreenCallBroker::ResetCallState(CLockScreenCallBroker *this, const struct _GUID *a2)
{
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 16), a2) )
    CLockScreenCallBroker::_ResetCallState((char *)this - 16, 3);
  return 0;
}
