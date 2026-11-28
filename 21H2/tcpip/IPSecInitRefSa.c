/*
 * XREFs of IPSecInitRefSa @ 0x1C023E0BC
 * Callers:
 *     IPSecCreateSa @ 0x1C0181B44 (IPSecCreateSa.c)
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 * Callees:
 *     ReferenceInit @ 0x1C0186EC4 (ReferenceInit.c)
 */

void __fastcall IPSecInitRefSa(_DWORD *a1)
{
  ReferenceInit(a1);
}
