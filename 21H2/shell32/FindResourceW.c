/*
 * XREFs of FindResourceW @ 0x1801157CF
 * Callers:
 *     sub_1805881A8 @ 0x1805881A8 (sub_1805881A8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRSRC __stdcall FindResourceW(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return __imp_FindResourceW(hModule, lpName, lpType);
}
