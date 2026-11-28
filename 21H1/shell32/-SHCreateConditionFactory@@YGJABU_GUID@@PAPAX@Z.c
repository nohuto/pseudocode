/*
 * XREFs of ?SHCreateConditionFactory@@YGJABU_GUID@@PAPAX@Z @ 0x69A21570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateConditionFactory(IID *riid, LPVOID *ppv)
{
  return CoCreateInstance(&_GUID_934d4698_6a59_48f8_9f29_9fb30670320e, 0, 1u, riid, ppv);
}
