/*
 * XREFs of wcsnlen_0 @ 0x18014D887
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180037270 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18003BFC8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x1800FAFCC (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 *     SiIsValidWindowsBootEntry @ 0x1802AEFA0 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl wcsnlen_0(const wchar_t *Source, size_t MaxCount)
{
  return wcsnlen(Source, MaxCount);
}
