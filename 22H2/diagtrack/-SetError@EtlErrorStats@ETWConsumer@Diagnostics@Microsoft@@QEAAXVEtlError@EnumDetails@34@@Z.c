/*
 * XREFs of ?SetError@EtlErrorStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXVEtlError@EnumDetails@34@@Z @ 0x18022DA00
 * Callers:
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022B3FC (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlErrorStats::SetError(__int64 a1, __int16 a2)
{
  ++*(_DWORD *)(a1 + 4);
  *(_WORD *)a1 = a2;
}
