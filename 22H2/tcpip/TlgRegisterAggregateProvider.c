/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C02367AC
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0243DC8 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C025C1F0 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C02367C4 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
