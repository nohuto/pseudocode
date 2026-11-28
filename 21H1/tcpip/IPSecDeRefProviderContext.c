/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C0186F70
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0186F10 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C01875B4 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0251310 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C02514BC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C0202A10, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
