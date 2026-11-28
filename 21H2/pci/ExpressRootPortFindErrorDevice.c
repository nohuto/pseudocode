/*
 * XREFs of ExpressRootPortFindErrorDevice @ 0x1C0024CE4
 * Callers:
 *     ExpressPcProcessWorkQueueItem @ 0x1C0024110 (ExpressPcProcessWorkQueueItem.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00246E8 (ExpressRootPortAerInterruptRoutine.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C000510C (PciNextBusInSegment.c)
 */

__int64 __fastcall ExpressRootPortFindErrorDevice(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 v3; // r10
  __int64 BusInSegment; // rax
  __int64 v5; // r9
  int v6; // ecx
  __int64 v7; // rax

  v3 = 0LL;
  BusInSegment = a1;
  v5 = 0LL;
  if ( a1 )
  {
    do
    {
      if ( *(_DWORD *)(BusInSegment + 292) == a2 )
        break;
      BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
    }
    while ( BusInSegment );
    if ( BusInSegment )
    {
      v5 = *(_QWORD *)(BusInSegment + 152);
      if ( v5 )
      {
        do
        {
          v6 = *(_DWORD *)(v5 + 32);
          if ( (v6 & 0x1F) == (a3 & 0x1F) && ((a3 ^ (unsigned __int8)v6) & 0xE0) == 0 )
            break;
          v5 = *(_QWORD *)(v5 + 152);
        }
        while ( v5 );
        if ( v5 )
        {
          v7 = *(_QWORD *)(v5 + 200);
          if ( !v7 || *(_WORD *)(v7 + 112) == (_WORD)v3 )
            return v3;
        }
      }
    }
  }
  return v5;
}
