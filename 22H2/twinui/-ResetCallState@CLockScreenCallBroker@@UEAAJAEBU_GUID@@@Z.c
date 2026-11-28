/*
 * XREFs of ?ResetCallState@CLockScreenCallBroker@@UEAAJAEBU_GUID@@@Z @ 0x1802AC9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802ACE74 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x1802AD128 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::ResetCallState(CLockScreenCallBroker *this, const struct _GUID *a2)
{
  __int64 v2; // r10

  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 32), a2) )
    CLockScreenCallBroker::_ResetCallState(v2, 3LL);
  return 0LL;
}
