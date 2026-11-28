/*
 * XREFs of FlIfpDeregisterNdisIfProvider @ 0x1C01A4570
 * Callers:
 *     FlIfStart @ 0x1C01A4340 (FlIfStart.c)
 *     FlIfStop @ 0x1C01A43D0 (FlIfStop.c)
 * Callees:
 *     <none>
 */

void __fastcall FlIfpDeregisterNdisIfProvider(NDIS_HANDLE *a1)
{
  if ( a1 )
  {
    NdisIfDeregisterProvider(*a1);
    *a1 = 0LL;
  }
}
