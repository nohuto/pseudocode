/*
 * XREFs of __wcstoui64 @ 0x6997CD9E
 * Callers:
 *     _s_ParseColorFormat@12 @ 0x69D01516 (_s_ParseColorFormat@12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned __int64 __cdecl _wcstoui64(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return __o__wcstoui64(String, EndPtr, Radix);
}
