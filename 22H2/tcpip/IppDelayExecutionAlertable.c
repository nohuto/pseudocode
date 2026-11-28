/*
 * XREFs of IppDelayExecutionAlertable @ 0x1C0229524
 * Callers:
 *     IpGetAllResolveNeighborParameters @ 0x1C008D480 (IpGetAllResolveNeighborParameters.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppDelayExecutionAlertable(int a1)
{
  __int64 v1; // rdi
  __int64 i; // rdi
  NTSTATUS result; // eax
  __int64 v4; // rbx
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -10000 * a1;
  v1 = MEMORY[0xFFFFF78000000320];
  for ( i = v1 - Interval.QuadPart / KeQueryTimeIncrement(); ; Interval.QuadPart = -((i - v4) * KeQueryTimeIncrement()) )
  {
    result = KeDelayExecutionThread(0, 1u, &Interval);
    if ( !result )
      break;
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
      return -1073741749;
    v4 = MEMORY[0xFFFFF78000000320];
    if ( MEMORY[0xFFFFF78000000320] >= i )
      return 0;
  }
  return result;
}
