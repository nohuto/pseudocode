/*
 * XREFs of PerfpGetBufferPointer @ 0x18008ACE4
 * Callers:
 *     PerfSetCounterRefValue @ 0x18008AC60 (PerfSetCounterRefValue.c)
 *     PerfSetULongLongCounterValue @ 0x18008DAB0 (PerfSetULongLongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180117A20 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x180117AF0 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x180117BC0 (PerfIncrementULongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180117C90 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180117E40 (PerfSetULongCounterValue.c)
 * Callees:
 *     PerfpFindCounter @ 0x18008AD44 (PerfpFindCounter.c)
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 Counter; // rax
  int v5; // r10d
  __int64 v6; // r11

  Counter = PerfpFindCounter(*(_QWORD *)(a2 - 40), a3);
  if ( !Counter )
    return 1168LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)(Counter + 8) & 1) == 0 && v5 == *(_DWORD *)(Counter + 16) )
      goto LABEL_4;
  }
  else if ( (*(_BYTE *)(Counter + 8) & 1) != 0 )
  {
LABEL_4:
    *a1 = v6 + *(unsigned int *)(Counter + 28);
    return 0LL;
  }
  return 87LL;
}
