/*
 * XREFs of Fl6lWait @ 0x1C01A9250
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C02024A0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02024A0);
    return FlpDereferenceDriver();
  }
  return result;
}
