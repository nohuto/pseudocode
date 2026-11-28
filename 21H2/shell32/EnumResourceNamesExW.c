/*
 * XREFs of EnumResourceNamesExW @ 0x180115840
 * Callers:
 *     sub_1805881A8 @ 0x1805881A8 (sub_1805881A8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return __imp_EnumResourceNamesExW(hModule, lpType, lpEnumFunc, lParam, dwFlags, LangId);
}
