/*
 * XREFs of ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D (-_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ.c)
 *     ?ParseAppUserModelId@@YGJPBGPAPAG1@Z @ 0x69CEA94F (-ParseAppUserModelId@@YGJPBGPAPAG1@Z.c)
 */

int __stdcall CApplicationTileInformation::GetPackageRelativeApplicationId(
        CApplicationTileInformation *this,
        unsigned __int16 **a2)
{
  int result; // eax
  unsigned __int16 **v3; // [esp+0h] [ebp-8h]
  unsigned __int16 **v4; // [esp+4h] [ebp-4h]

  *a2 = 0;
  result = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( result >= 0 )
    return ParseAppUserModelId((const unsigned __int16 *)a2, v3, v4);
  return result;
}
