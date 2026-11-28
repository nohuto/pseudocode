/*
 * XREFs of IPSecInitRefSa @ 0x1C023D0AC
 * Callers:
 *     IPSecCreateSa @ 0x1C01800F4 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C024DEB4 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C0185444 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
