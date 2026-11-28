/*
 * XREFs of _SHELL32_SHCreateDefaultContextMenu@12 @ 0x698FF230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHELL32_SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  return SHCreateDefaultContextMenu(pdcm, riid, ppv);
}
