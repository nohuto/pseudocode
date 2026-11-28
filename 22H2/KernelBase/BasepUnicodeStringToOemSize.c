/*
 * XREFs of BasepUnicodeStringToOemSize @ 0x180122A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepUnicodeStringToOemSize(PCUNICODE_STRING UnicodeString)
{
  return RtlxUnicodeStringToOemSize(UnicodeString);
}
