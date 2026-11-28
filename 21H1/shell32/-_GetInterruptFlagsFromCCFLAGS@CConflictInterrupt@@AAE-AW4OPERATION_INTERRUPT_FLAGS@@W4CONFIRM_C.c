/*
 * XREFs of ?_GetInterruptFlagsFromCCFLAGS@CConflictInterrupt@@AAE?AW4OPERATION_INTERRUPT_FLAGS@@W4CONFIRM_CONFLICT_FLAGS@@@Z @ 0x69BD4F6E
 * Callers:
 *     ?_Initialize@CConflictInterrupt@@AAEJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIConflictOperationScheduler@@@Z @ 0x69BD546C (-_Initialize@CConflictInterrupt@@AAEJPBUCONFIRM_CONFLICT_PARAMS@@PAUISyncMgrConflictItems@@PAUIC.c)
 * Callees:
 *     <none>
 */

int __stdcall CConflictInterrupt::_GetInterruptFlagsFromCCFLAGS(__int16 a1)
{
  int result; // eax

  result = 2 * (a1 & 2 | 4);
  if ( (a1 & 1) != 0 )
    result |= 0x100u;
  if ( (a1 & 0x100) != 0 )
    result |= 0x400u;
  if ( (a1 & 0x200) != 0 )
    result |= 0x800u;
  if ( (a1 & 0x400) != 0 )
    return result | 0x1000;
  return result;
}
