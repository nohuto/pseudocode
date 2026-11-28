/*
 * XREFs of ?DoesApplicationIdMatch@CApplicationTileInformation@@UAGJPBG@Z @ 0x69BE4BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D (-_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ.c)
 */

BOOL __stdcall CApplicationTileInformation::DoesApplicationIdMatch(LPCWCH *this, LPCWCH lpString2)
{
  int v2; // ecx

  v2 = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( v2 >= 0 )
    return CompareStringOrdinal(this[8], -1, lpString2, -1, 1) != 2;
  return v2;
}
