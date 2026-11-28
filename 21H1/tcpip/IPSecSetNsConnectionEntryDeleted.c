/*
 * XREFs of IPSecSetNsConnectionEntryDeleted @ 0x1C02446E8
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C018470C (IPSecDeleteNsConnEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryDeleted(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 8u;
}
