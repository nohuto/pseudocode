/*
 * XREFs of ExpressPcWaitForBusTeardown @ 0x1C0066D90
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0023140 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     <none>
 */

bool __fastcall ExpressPcWaitForBusTeardown(__int64 a1)
{
  int v2; // edi
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  v2 = 10;
  do
  {
    if ( !*(_QWORD *)(a1 + 152) && !*(_QWORD *)(a1 + 120) )
      break;
    if ( !*(_DWORD *)(a1 + 856) )
      break;
    KeDelayExecutionThread(0, 0, &Interval);
    --v2;
  }
  while ( v2 );
  return v2 != 0;
}
