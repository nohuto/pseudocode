/*
 * XREFs of ExpressPcWorkQueueWorkerRoutine @ 0x1C0024540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012F00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpressPcWorkQueueWorkerRoutine(PLIST_ENTRY ListHead)
{
  PLIST_ENTRY v2; // rax
  __int64 result; // rax

  do
  {
    v2 = ExInterlockedRemoveHeadList(ListHead, (PKSPIN_LOCK)&ListHead[1]);
    ((void (__fastcall *)(PLIST_ENTRY, PLIST_ENTRY))ListHead[3].Blink)(ListHead, v2);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&ListHead[4], 0xFFFFFFFF);
  }
  while ( (_DWORD)result != 1 );
  return result;
}
