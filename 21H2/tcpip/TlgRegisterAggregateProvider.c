/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C023793C
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0244DF0 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C025D1F0 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0237954 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
