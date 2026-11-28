/*
 * XREFs of ?InitContext@CCscComTaskContext@@UAEJXZ @ 0x69A5E670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __thiscall CCscComTaskContext::InitContext(LPVOID *this)
{
  HRESULT result; // eax

  result = CoCreateInstance(&CLSID_OfflineFilesCache, 0, 1u, &_GUID_855d6203_7914_48b9_8d40_4c56f5acffc5, this + 1);
  if ( result == -2147023834 )
  {
    this[3] = (LPVOID)1;
    result = 0;
    this[2] = (LPVOID)1;
  }
  if ( result < 0 )
    this[2] = (LPVOID)1;
  return result;
}
