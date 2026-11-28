/*
 * XREFs of IPSecIsNsConnectionEntryAleOwned @ 0x1C0244168
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01839D8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryAleOwned(__int64 a1)
{
  return (*(_DWORD *)(a1 + 144) >> 2) & 1;
}
