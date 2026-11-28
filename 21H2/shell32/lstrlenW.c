/*
 * XREFs of lstrlenW @ 0x180117117
 * Callers:
 *     sub_1800B0FC4 @ 0x1800B0FC4 (sub_1800B0FC4.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall lstrlenW(LPCWSTR lpString)
{
  return __imp_lstrlenW(lpString);
}
