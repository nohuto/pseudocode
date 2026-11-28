/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C0187040
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0186FE0 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0187684 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C02523E0 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C025258C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C0203B70, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
