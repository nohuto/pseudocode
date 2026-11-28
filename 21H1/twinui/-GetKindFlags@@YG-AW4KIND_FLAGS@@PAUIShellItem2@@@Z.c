/*
 * XREFs of ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x1020DF78
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z @ 0x1020DB0F (-ChangeType@PropVariant@wil@@QAEJGPBUtagPROPVARIANT@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x1020E885 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ?ParseKindFlags@@YG?AW4KIND_FLAGS@@ABUtagPROPVARIANT@@@Z @ 0x1020E8F6 (-ParseKindFlags@@YG-AW4KIND_FLAGS@@ABUtagPROPVARIANT@@@Z.c)
 */

int __thiscall GetKindFlags(void *this)
{
  int v2; // edi
  const struct tagPROPVARIANT *v3; // ecx
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF
  int v6; // [esp+24h] [ebp-4h] BYREF

  v2 = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(this, 8, &PKEY_Kind, 1) >= 0 )
  {
    pvar.vt = 0;
    if ( (*(int (__thiscall **)(_DWORD, int, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)v6 + 20))(
           *(_DWORD *)(*(_DWORD *)v6 + 20),
           v6,
           &PKEY_Kind,
           &pvar) >= 0
      && pvar.vt
      && wil::PropVariant::ChangeType(&pvar, (unsigned __int16)v3, v3) >= 0 )
    {
      v2 = ParseKindFlags(&pvar);
    }
    PropVariantClear(&pvar);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v2;
}
