/*
 * XREFs of Fl4lWait @ 0x1C01A9190
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C02021F0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02021F0);
    return FlpDereferenceDriver();
  }
  return result;
}
