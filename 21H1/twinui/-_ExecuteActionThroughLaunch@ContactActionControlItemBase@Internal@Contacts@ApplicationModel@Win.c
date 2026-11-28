/*
 * XREFs of ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJ_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222B06
 * Callers:
 *     ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220D70 (-ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z @ 0x100CF3C4 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YGHPAUHSTRING__@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x10219189 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QAPBG1$$QAPAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1021EE4A (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activatio_ea_1021EE4A.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222C59 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
        int this,
        HWND a2,
        int a3,
        int a4,
        HSTRING a5,
        int a6)
{
  int ContactsProvider; // esi
  int v8; // ecx
  struct IUnknown *v9; // eax
  const unsigned __int16 *StringRawBuffer; // eax
  HSTRING v12; // [esp-8h] [ebp-50h]
  HSTRING v13; // [esp-8h] [ebp-50h]
  HSTRING *v14; // [esp+0h] [ebp-48h]
  Microsoft::WRL::Wrappers::Details *v15; // [esp+0h] [ebp-48h]
  HSTRING *v16; // [esp+4h] [ebp-44h]
  HSTRING v17; // [esp+4h] [ebp-44h]
  HSTRING v18; // [esp+8h] [ebp-40h]
  struct IUnknown *v19; // [esp+Ch] [ebp-3Ch] BYREF
  HSTRING string; // [esp+10h] [ebp-38h] BYREF
  HSTRING v21; // [esp+14h] [ebp-34h] BYREF
  int v22; // [esp+18h] [ebp-30h]
  HSTRING v23; // [esp+1Ch] [ebp-2Ch] BYREF
  struct IUnknown *v24; // [esp+20h] [ebp-28h] BYREF
  const unsigned __int16 *v25; // [esp+24h] [ebp-24h] BYREF
  const unsigned __int16 *v26; // [esp+28h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  HSTRING v28; // [esp+40h] [ebp-8h]

  v22 = a6;
  WindowsDeleteString(0);
  string = 0;
  WindowsDeleteString(0);
  v23 = 0;
  WindowsDeleteString(0);
  v21 = 0;
  ContactsProvider = InternalGetContactsProvider(&v23, &v21, &string, v14, v16);
  if ( ContactsProvider >= 0 )
  {
    if ( Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v15, v17, v18) )
    {
      v9 = *(struct IUnknown **)(this + 32);
      v12 = *(HSTRING *)(this + 60);
      v19 = 0;
      v24 = v9;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v12, 0);
      v13 = *(HSTRING *)(this + 48);
      v25 = StringRawBuffer;
      v26 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v13, 0);
      ContactsProvider = Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
                           &v26,
                           &v25,
                           (CLaunchActivatedEventArgs **)&v19,
                           &v24);
      if ( ContactsProvider >= 0 )
      {
        v28 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        ContactsProvider = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
                             (HSTRING *)this,
                             v19,
                             v28,
                             (HSTRING)3,
                             a2,
                             a3,
                             a4,
                             a5,
                             v22,
                             string);
      }
      Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease((CLaunchActivatedEventArgs **)&v19);
    }
    else
    {
      Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughUriScheme(
        this,
        L"ms-windows-store:PDP?PFN=%1",
        v8,
        a2,
        a3,
        a4,
        a5,
        v22);
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v23);
  WindowsDeleteString(v21);
  return ContactsProvider;
}
