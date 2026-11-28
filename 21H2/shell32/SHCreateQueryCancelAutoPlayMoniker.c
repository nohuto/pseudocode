/*
 * XREFs of SHCreateQueryCancelAutoPlayMoniker @ 0x180110CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateQueryCancelAutoPlayMoniker(IMoniker **ppmoniker)
{
  return CreateClassMoniker(&stru_180625830, ppmoniker);
}
