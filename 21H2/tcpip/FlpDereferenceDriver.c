/*
 * XREFs of FlpDereferenceDriver @ 0x1C019CEBC
 * Callers:
 *     Fl68Start @ 0x1C01A7B50 (Fl68Start.c)
 *     Fl68Wait @ 0x1C01A7C60 (Fl68Wait.c)
 *     Fl48Start @ 0x1C01A7D00 (Fl48Start.c)
 *     Fl48Wait @ 0x1C01A7E10 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01A7FC0 (Fl4tWait.c)
 *     Fl6tStart @ 0x1C01A8190 (Fl6tStart.c)
 *     Fl6tWait @ 0x1C01A8480 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01A9190 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01A9250 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1C01AA150 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1C01AA390 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0233E0C (FlCleanup.c)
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
