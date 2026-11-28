/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C023681C
 * Callers:
 *     WfpAleInitialize @ 0x1C012EC04 (WfpAleInitialize.c)
 *     IPSecDiagEventInit @ 0x1C0243DB8 (IPSecDiagEventInit.c)
 *     DriverEntry @ 0x1C025C1B0 (DriverEntry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C0236834 (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
