/*
 * XREFs of TlgRegisterAggregateProvider @ 0x1C01B2E54
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C02971EC (NtfsInitializeTelemetry.c)
 * Callees:
 *     TlgRegisterAggregateProviderEx @ 0x1C01B2E6C (TlgRegisterAggregateProviderEx.c)
 */

__int64 __fastcall TlgRegisterAggregateProvider(void *a1)
{
  return TlgRegisterAggregateProviderEx(a1);
}
