/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C023CEFC
 * Callers:
 *     IPSecFireLpmPacketArrivalEvent @ 0x1C01829F4 (IPSecFireLpmPacketArrivalEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(__int64 a1, _OWORD *a2)
{
  *a2 = *(_OWORD *)(a1 + 1016);
  a2[1] = *(_OWORD *)(a1 + 1032);
  a2[2] = *(_OWORD *)(a1 + 1048);
  a2[3] = *(_OWORD *)(a1 + 1064);
}
