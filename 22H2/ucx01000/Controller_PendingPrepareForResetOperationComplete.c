/*
 * XREFs of Controller_PendingPrepareForResetOperationComplete @ 0x1C00105A8
 * Callers:
 *     Endpoint_OkToResetController @ 0x1C0010444 (Endpoint_OkToResetController.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x1C0017FF0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_ResetNotificationTimer @ 0x1C0018500 (Endpoint_ResetNotificationTimer.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall Controller_PendingPrepareForResetOperationComplete(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1020), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40081);
  return result;
}
