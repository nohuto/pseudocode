/*
 * XREFs of LoadResource @ 0x1801157DB
 * Callers:
 *     sub_1805881A8 @ 0x1805881A8 (sub_1805881A8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  return __imp_LoadResource(hModule, hResInfo);
}
