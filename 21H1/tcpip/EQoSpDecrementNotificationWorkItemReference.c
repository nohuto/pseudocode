/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference @ 0x1C0144CA4
 * Callers:
 *     EQoSpNotifyPolicyChanged @ 0x1C0145484 (EQoSpNotifyPolicyChanged.c)
 *     EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C01455D0 (EQoSpNotifyPolicyChangedWorkItemRoutine.c)
 * Callees:
 *     <none>
 */

LONG EQoSpDecrementNotificationWorkItemReference()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&EQoSpNotificationWorkItemReference, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(EQoSpNotificationWorkItemShutdownEvent, 0, 0);
  return result;
}
