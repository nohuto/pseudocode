/*
 * XREFs of FlpDereferenceDriver @ 0x1C019CDBC
 * Callers:
 *     Fl68Start @ 0x1C01A7A30 (Fl68Start.c)
 *     Fl68Wait @ 0x1C01A7B40 (Fl68Wait.c)
 *     Fl48Start @ 0x1C01A7BE0 (Fl48Start.c)
 *     Fl48Wait @ 0x1C01A7CF0 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01A7EA0 (Fl4tWait.c)
 *     Fl6tStart @ 0x1C01A8070 (Fl6tStart.c)
 *     Fl6tWait @ 0x1C01A8360 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01A9070 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01A9130 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1C01AA030 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1C01AA270 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0232CEC (FlCleanup.c)
 * Callees:
 *     <none>
 */

LONG FlpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&FlpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&FlpAllowUnloadEvent, 0, 0);
  return result;
}
