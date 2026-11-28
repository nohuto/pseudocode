/*
 * XREFs of ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1804245C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1804261AC (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1805779D8 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::GetPackageRelativeApplicationId(
        const unsigned __int16 **this,
        unsigned __int16 **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( (int)result >= 0 )
    return ParseAppUserModelId(this[7], 0LL, a2);
  return result;
}
