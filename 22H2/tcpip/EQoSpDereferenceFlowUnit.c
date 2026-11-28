/*
 * XREFs of EQoSpDereferenceFlowUnit @ 0x1C0149728
 * Callers:
 *     EQoSCleanupQoSProfile @ 0x1C0148D20 (EQoSCleanupQoSProfile.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0148F88 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C01492C8 (EQoSUpdateQoSProfile.c)
 * Callees:
 *     EQoSDeleteQoSFlow @ 0x1C0147F98 (EQoSDeleteQoSFlow.c)
 *     ExFreeToNPagedLookasideList @ 0x1C014853C (ExFreeToNPagedLookasideList.c)
 */

void __fastcall EQoSpDereferenceFlowUnit(PVOID Entry)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 4, 0xFFFFFFFF) == 1 )
  {
    if ( (unsigned __int64)(*((_QWORD *)Entry + 4) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      EQoSDeleteQoSFlow();
    ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, Entry);
  }
}
