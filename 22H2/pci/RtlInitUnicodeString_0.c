/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C001170F
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C0047C00 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
