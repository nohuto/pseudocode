/*
 * XREFs of FlpDereferenceDriver @ 0x1C019B41C
 * Callers:
 *     Fl68Start @ 0x1C01A60B0 (Fl68Start.c)
 *     Fl68Wait @ 0x1C01A61C0 (Fl68Wait.c)
 *     Fl48Start @ 0x1C01A6260 (Fl48Start.c)
 *     Fl48Wait @ 0x1C01A6370 (Fl48Wait.c)
 *     Fl4tWait @ 0x1C01A6520 (Fl4tWait.c)
 *     Fl6tStart @ 0x1C01A66F0 (Fl6tStart.c)
 *     Fl6tWait @ 0x1C01A69E0 (Fl6tWait.c)
 *     Fl4lWait @ 0x1C01A76F0 (Fl4lWait.c)
 *     Fl6lWait @ 0x1C01A77B0 (Fl6lWait.c)
 *     FlRdmaStart @ 0x1C01A86B0 (FlRdmaStart.c)
 *     FlRdmaWait @ 0x1C01A88F0 (FlRdmaWait.c)
 *     FlCleanup @ 0x1C0232C7C (FlCleanup.c)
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
