/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker @ 0x180110950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmoniker);
}
