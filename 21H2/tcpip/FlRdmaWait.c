/*
 * XREFs of FlRdmaWait @ 0x1C01AA390
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019CEBC (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C02000B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02000B0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C02002C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C02002C0);
    return FlpDereferenceDriver();
  }
  return result;
}
