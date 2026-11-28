/*
 * XREFs of _wcslwr_s @ 0x180228140
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801D6D80 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801D70A0 (--0Accommodation@@AEAA@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcslwr_s(wchar_t *String, size_t SizeInWords)
{
  return _wcslwr_s(String, SizeInWords);
}
