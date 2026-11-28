/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AAEJXZ @ 0x69BE640D
 * Callers:
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UAGJPBG@Z @ 0x69BE4BE0 (-DoesApplicationIdMatch@CApplicationTileInformation@@UAGJPBG@Z.c)
 *     ?GetApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE4C70 (-GetApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z @ 0x69BE4FE0 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UAGJPAPAG@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UAGJXZ @ 0x69BE5C80 (-VerifyInformation@CApplicationTileInformation@@UAGJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x69BE6B9F (-_SerializeAppInfo@CApplicationTileInformation@@AAEJPAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 */

int __thiscall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  int result; // eax
  char *v2; // esi
  int v3[5]; // [esp-18h] [ebp-24h] BYREF
  _DWORD *v4; // [esp+8h] [ebp-4h]

  result = 0;
  v4 = (_DWORD *)((char *)this + 44);
  if ( !*((_DWORD *)this + 11) )
    return -2147418113;
  v2 = (char *)this + 32;
  if ( !*((_DWORD *)this + 8) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 32);
    *((_DWORD *)v2 + 1) = -1;
    *((_DWORD *)v2 + 2) = -1;
    qmemcpy(v3, &PKEY_AppUserModel_ID, sizeof(v3));
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v4,
             v3[0],
             v3[1],
             v3[2],
             v3[3],
             v3[4],
             (unsigned __int16 **)v2);
  }
  return result;
}
