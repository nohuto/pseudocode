/*
 * XREFs of SHELL32_SHCreateDefaultContextMenu @ 0x18006BA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  return SHCreateDefaultContextMenu(pdcm, riid, ppv);
}
