/*
 * XREFs of RtlInitAnsiString_0 @ 0x1C000BA11
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0011974 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlInitAnsiString_0(PANSI_STRING DestinationString, PCSZ SourceString)
{
  RtlInitAnsiString(DestinationString, SourceString);
}
