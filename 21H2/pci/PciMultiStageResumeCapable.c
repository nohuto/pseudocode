/*
 * XREFs of PciMultiStageResumeCapable @ 0x1C0018960
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C000510C (PciNextBusInSegment.c)
 */

char PciMultiStageResumeCapable()
{
  _QWORD *i; // r8
  _QWORD *BusInSegment; // rcx

  for ( i = PciSegmentList; ; i = (_QWORD *)*i )
  {
    if ( !i )
      return 1;
    BusInSegment = (_QWORD *)i[2];
    if ( BusInSegment )
      break;
LABEL_6:
    ;
  }
  while ( BusInSegment[18] || *(_QWORD *)(*(_QWORD *)(BusInSegment[17] + 32LL) + 80LL) )
  {
    BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
    if ( !BusInSegment )
      goto LABEL_6;
  }
  return 0;
}
