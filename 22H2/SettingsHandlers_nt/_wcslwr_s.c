/*
 * XREFs of _wcslwr_s @ 0x180226BA0
 * Callers:
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801D5FA0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801D62C0 (--0Accommodation@@AEAA@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcslwr_s(wchar_t *String, size_t SizeInWords)
{
  return _wcslwr_s(String, SizeInWords);
}
