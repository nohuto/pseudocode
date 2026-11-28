/*
 * XREFs of IPSecInitRefSa @ 0x1C023D09C
 * Callers:
 *     IPSecCreateSa @ 0x1C0181A14 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C024DE94 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C0186DF4 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
