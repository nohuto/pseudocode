/*
 * XREFs of ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContact@345@PAUIContactsListManager@2345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021D81E
 * Callers:
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AAPAUIContact@345@AAPAUIContactsListManager@2345@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YGJPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact@567@AAPAUIContactsListManager@4567@AAPAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@7@@Z @ 0x1021A765 (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QAEJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x102185BE (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x1021CACB (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QA.c)
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact2@345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021DF18 (-_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUIContact@345@PAUIContactsListManager@2345@@Z @ 0x1021E24F (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AA.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
        HSTRING *this,
        struct IContact *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a3,
        int a4)
{
  int v5; // esi
  int v7[3]; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+18h] [ebp-4h] BYREF

  v5 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
         (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)this,
         a2,
         a3);
  if ( v5 >= 0 )
  {
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IContact *, const IID *const, void **), struct IContact *, GUID *, int *))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_f312f365_bb77_4c94_802d_8328cee40c08,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControls(v8, a4);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(this[6]) )
        {
          memset(v7, 0, sizeof(v7));
          v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (int)v7,
                 (HMODULE)&_ImageBase,
                 0x2C31u);
          if ( v5 >= 0 )
            v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                   this + 6,
                   (const WCHAR **)v7,
                   v8);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)v7);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  }
  return v5;
}
