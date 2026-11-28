/*
 * XREFs of IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1C0181A04
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C023C040 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) &= ~0x8000000u;
}
