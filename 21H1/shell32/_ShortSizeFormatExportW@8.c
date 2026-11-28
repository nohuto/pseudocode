/*
 * XREFs of _ShortSizeFormatExportW@8 @ 0x69A67910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __stdcall ShortSizeFormatExportW(LONGLONG qdw)
{
  return StrFormatByteSizeW((unsigned int)qdw, (PWSTR)HIDWORD(qdw), 0x8FFFu);
}
