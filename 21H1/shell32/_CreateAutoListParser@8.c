/*
 * XREFs of _CreateAutoListParser@8 @ 0x69A641A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CreateAutoListParser(IID *riid, LPVOID *ppv)
{
  return CoCreateInstance(&_GUID_88d96a05_f192_11d4_a65f_0040963251e5, 0, 1u, riid, ppv);
}
