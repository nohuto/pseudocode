/*
 * XREFs of PktMonClientUninitialize @ 0x1C01B27B8
 * Callers:
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PktMonClientUninitialize()
{
  *((_QWORD *)&xmmword_1C0206F28 + 1) = 0LL;
  if ( PktMon )
  {
    if ( NmrDeregisterClient(PktMon) == 259 )
      NmrWaitForClientDeregisterComplete(PktMon);
    PktMon = 0LL;
  }
  if ( RunRef )
  {
    ExFreeCacheAwareRundownProtection(RunRef);
    RunRef = 0LL;
  }
}
