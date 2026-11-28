/*
 * XREFs of ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x103EA299
 * Callers:
 *     ?GetContactServicesInformation@@YGJPAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x103EA0D7 (-GetContactServicesInformation@@YGJPAPAU-$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x10219189 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 *     ?GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z @ 0x103EA345 (-GetFileUriStringFromAppDataUri@@YGJPBGPAUIUri@@PAPAG@Z.c)
 */

HRESULT __fastcall GetContactsProviderAppDataLocalFileUri(const unsigned __int16 *a1, HSTRING *a2)
{
  int ContactsProvider; // eax
  HSTRING v4; // esi
  HRESULT Uri; // edi
  HSTRING v6; // eax
  DWORD_PTR v8; // [esp-8h] [ebp-20h]
  HSTRING *v9; // [esp+0h] [ebp-18h]
  IUri **v10; // [esp+0h] [ebp-18h]
  struct IUri *v11; // [esp+0h] [ebp-18h]
  HSTRING *v12; // [esp+4h] [ebp-14h]
  unsigned __int16 **v13; // [esp+4h] [ebp-14h]
  HSTRING v15; // [esp+10h] [ebp-8h] BYREF
  HSTRING string; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  WindowsDeleteString(0);
  v15 = 0;
  WindowsDeleteString(0);
  string = 0;
  ContactsProvider = InternalGetContactsProvider(&v15, &string, 0, v9, v12);
  v4 = string;
  Uri = ContactsProvider;
  if ( ContactsProvider >= 0 && string )
  {
    string = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
    HIDWORD(v8) = &string;
    LODWORD(v8) = 0;
    Uri = CreateUri(L"ms-appdata:///local/indexed", 0x14B84u, v8, v10);
    if ( Uri >= 0 )
    {
      WindowsGetStringRawBuffer(v4, 0);
      Uri = GetFileUriStringFromAppDataUri(a1, v11, v13);
      if ( Uri >= 0 )
      {
        v6 = v4;
        v4 = 0;
        *a2 = v6;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
  }
  WindowsDeleteString(v15);
  WindowsDeleteString(v4);
  return Uri;
}
