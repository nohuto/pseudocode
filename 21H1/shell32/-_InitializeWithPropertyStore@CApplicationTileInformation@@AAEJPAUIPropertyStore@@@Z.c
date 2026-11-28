/*
 * XREFs of ?_InitializeWithPropertyStore@CApplicationTileInformation@@AAEJPAUIPropertyStore@@@Z @ 0x69BE6ADB
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z @ 0x69BE52C0 (-InitializePreinstallTile@CApplicationTileInformation@@UAGJPBGPAUIPropertyStore@@H@Z.c)
 *     ?InitializeSecondaryTile@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z @ 0x69BE5480 (-InitializeSecondaryTile@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z.c)
 *     ?InitializeWithPropertyStore@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z @ 0x69BE5870 (-InitializeWithPropertyStore@CApplicationTileInformation@@UAGJPAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x69B4AB70 (-SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z.c)
 */

HRESULT __thiscall CApplicationTileInformation::_InitializeWithPropertyStore(void **this, struct IPropertyStore *a2)
{
  int *v2; // esi
  HRESULT result; // eax

  v2 = (int *)(this + 11);
  result = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this + 11);
  if ( result >= 0 )
    return SHCopyPropertyStore(*v2, (int)a2);
  return result;
}
