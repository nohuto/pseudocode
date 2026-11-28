/*
 * XREFs of Fl6lWait @ 0x1C01A9130
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CDBC (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C02013B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02013B0);
    return FlpDereferenceDriver();
  }
  return result;
}
