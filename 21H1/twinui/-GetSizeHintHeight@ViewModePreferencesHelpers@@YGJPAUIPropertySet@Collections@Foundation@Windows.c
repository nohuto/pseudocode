/*
 * XREFs of ?GetSizeHintHeight@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAM@Z @ 0x100C6193
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUViewModeUsage@1@PAUSize@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x100C5FF5 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUV.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAM@Z1@Z @ 0x100C61EA (--$GetValue@M@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __fastcall ViewModePreferencesHelpers::GetSizeHintHeight(int a1, float *a2)
{
  int v3; // ecx
  int v5; // [esp+10h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-28h] BYREF
  HSTRING v7; // [esp+28h] [ebp-14h]
  int v8; // [esp+38h] [ebp-4h]

  v5 = a1;
  *a2 = 0.0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v5);
  v8 = 0;
  v7 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ViewModePreferences.SizeHintHeight",
    0x23u,
    0x22u);
  LOBYTE(v8) = 1;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<float>(v7, v3, a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return 0;
}
