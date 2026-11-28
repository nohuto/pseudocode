/*
 * XREFs of QueueUserWorkItem @ 0x1800773A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueueUserWorkItem(LPTHREAD_START_ROUTINE Function, PVOID Context, ULONG Flags)
{
  int v3; // eax

  v3 = RtlQueueWorkItem((WORKERCALLBACKFUNC)Function, Context, Flags);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
