/*
 * XREFs of ?InitializeSecondaryTilesInstallation@CApplicationTileInformation@@UAGJPAUIPropertyStore@@W4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x69BE5540
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBQBU_tagpropertykey@@K_N@Z @ 0x69BE4A81 (-CopyPropertiesFrom@CPropertyStoreHelper@@QAEJPAUIPropertyStore@@PBQBU_tagpropertykey@@K_N@Z.c)
 */

HRESULT __stdcall CApplicationTileInformation::InitializeSecondaryTilesInstallation(
        int a1,
        struct IPropertyStore *a2,
        int a3)
{
  HRESULT result; // eax
  bool v4; // cl

  *(_DWORD *)(a1 + 64) = a3 != 0;
  *(_DWORD *)(a1 + 68) = (a3 == 2) + 4;
  result = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)(a1 + 44));
  if ( result >= 0 )
    return CPropertyStoreHelper::CopyPropertiesFrom(
             (CPropertyStoreHelper *)(a1 + 44),
             a2,
             (const struct _tagpropertykey *const *)&off_698298B8,
             4u,
             v4);
  return result;
}
