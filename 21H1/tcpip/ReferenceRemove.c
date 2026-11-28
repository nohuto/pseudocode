/*
 * XREFs of ReferenceRemove @ 0x1C0186E00
 * Callers:
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C0244008 (IPSecDerefNsConnEntry.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x1C0244044 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPSecDeRefOffloadParams @ 0x1C024D5BC (IPSecDeRefOffloadParams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReferenceRemove(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)_InterlockedDecrement(a2);
}
