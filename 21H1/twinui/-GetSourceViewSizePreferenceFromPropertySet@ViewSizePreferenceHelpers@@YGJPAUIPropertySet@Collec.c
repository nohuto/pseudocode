/*
 * XREFs of ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAPAUHWND__@@@Z @ 0x100B2162
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@@Z @ 0x101EAD10 (-ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAI@Z1@Z @ 0x100C63B3 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __userpurge ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        ViewSizePreferenceHelpers *this,
        struct Windows::Foundation::Collections::IPropertySet *a4,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a5,
        HWND *a6)
{
  int v7; // eax
  int v8; // esi
  int v10; // eax
  int v11; // [esp+10h] [ebp-34h] BYREF
  int v12; // [esp+14h] [ebp-30h] BYREF
  int v13; // [esp+18h] [ebp-2Ch] BYREF
  _BYTE v14[36]; // [esp+1Ch] [ebp-28h] BYREF
  int v15; // [esp+40h] [ebp-4h]

  *a1 = 0;
  v13 = a2;
  *(_DWORD *)this = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
  v15 = 0;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, &off_10003F28, v12);
  LOBYTE(v15) = 1;
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(*(HSTRING *)(v7 + 20), &v11, &v11);
  LOBYTE(v15) = 0;
  if ( v8 >= 0 )
  {
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, off_10024AC0, v12);
    LOBYTE(v15) = 2;
    v8 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(*(HSTRING *)(v10 + 20), &v12, &v12);
    if ( v8 >= 0 )
    {
      v8 = 0;
      *a1 = v11;
      *(_DWORD *)this = v12;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v8;
}
