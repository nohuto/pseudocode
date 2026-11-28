/*
 * XREFs of ?GetCompactOverlaySizeConstraints@ViewModePreferencesHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@1@@Z @ 0x100C60DE
 * Callers:
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUViewModeUsage@1@PAUSize@Foundation@Windows@@PAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x100C5FF5 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAUV.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAI@Z1@Z @ 0x100C63B3 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __fastcall ViewModePreferencesHelpers::GetCompactOverlaySizeConstraints(int a1, _DWORD *a2)
{
  int v3; // ecx
  int v5; // [esp+10h] [ebp-30h] BYREF
  int v6; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  HSTRING v8; // [esp+2Ch] [ebp-14h]
  int v9; // [esp+3Ch] [ebp-4h]

  *a2 = 0;
  v6 = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
  v9 = 0;
  v8 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ViewModePreferences.CompactOverlaySizeConstraints",
    0x32u,
    0x31u);
  LOBYTE(v9) = 1;
  Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(v8, v3, &v5);
  *a2 = v5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return 0;
}
