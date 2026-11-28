/*
 * XREFs of ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAPAU?$IVectorView@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x10218D50 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PAU?$IKeyValuePair@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A6930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IMap@PAUHSTRING.c)
 *     ?Make@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@SGJABU?$DefaultHash@PAUHSTRING__@@@2345@ABU?$DefaultEqualityPredicate@PAUHSTRING__@@@2345@PAPAV12345@@Z @ 0x100AEE63 (-Make@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collection.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?GetView@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@345@@Z @ 0x102AC8E0 (-GetView@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collect.c)
 *     ?AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV?$AgileHashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z @ 0x103E9D07 (-AddContactServiceInformationToMap@@YGJPAUIPropertyStore@@PAV-$AgileHashMap@PAUHSTRING__@@PAUIIn.c)
 *     ?ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z @ 0x103EA059 (-ExecuteQuery@@YGJPBGABU_GUID@@PAPAX@Z.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x103EA299 (-GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z.c)
 *     ?GetRowPropertyStoreFromRowsetLocate@@YGJPAUIRowsetLocate@@JPA_NPAPAUIPropertyStore@@@Z @ 0x103EA426 (-GetRowPropertyStoreFromRowsetLocate@@YGJPAUIRowsetLocate@@JPA_NPAPAUIPropertyStore@@@Z.c)
 *     ?LogAppxContactServiceQuerySQMData@@YGXPBG_N@Z @ 0x103EA628 (-LogAppxContactServiceQuerySQMData@@YGXPBG_N@Z.c)
 */

int __thiscall GetContactServicesInformation(_DWORD *this)
{
  int v2; // ecx
  int ContactsProviderAppDataLocalFileUri; // edi
  unsigned __int16 **v5; // [esp+0h] [ebp-50h]
  HSTRING *v6; // [esp+4h] [ebp-4Ch]
  HSTRING string; // [esp+1Ch] [ebp-34h]
  BSTR bstrString; // [esp+20h] [ebp-30h]
  _DWORD *v9; // [esp+24h] [ebp-2Ch]
  _DWORD v10[4]; // [esp+28h] [ebp-28h] BYREF
  _BYTE v11[20]; // [esp+38h] [ebp-18h] BYREF

  v9 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ContactsProvider_QueryContactServiceInformation_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  *this = 0;
  bstrString = 0;
  memset(v10, 0, 12);
  WindowsDeleteString(0);
  string = 0;
  ContactsProviderAppDataLocalFileUri = GetContactsProviderAppDataLocalFileUri(v5, v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ContactsProvider_QueryContactServiceInformation_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  WindowsDeleteString(string);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  SysFreeString(bstrString);
  return ContactsProviderAppDataLocalFileUri;
}
