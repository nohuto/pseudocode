/*
 * XREFs of wcscmp_0 @ 0x1800B6D47
 * Callers:
 *     ?CheckBuiltInAccountUser@@YAJAEA_N@Z @ 0x180005128 (-CheckBuiltInAccountUser@@YAJAEA_N@Z.c)
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180025D78 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     QueryDosDeviceW @ 0x180029130 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
