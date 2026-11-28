/*
 * XREFs of RtlInitUnicodeString_0 @ 0x1C00116FF
 * Callers:
 *     ArbpGetRegistryValue @ 0x1C0049F80 (ArbpGetRegistryValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitUnicodeString_0(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  RtlInitUnicodeString(DestinationString, SourceString);
}
