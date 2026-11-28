/*
 * XREFs of SHGetMalloc @ 0x180108DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetMalloc(IMalloc **ppMalloc)
{
  return CoGetMalloc(1u, ppMalloc);
}
