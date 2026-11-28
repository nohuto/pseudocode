/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YGJPAUIApplicationView@@PAUIUnknown@@PAW4ActivationPropertyFlags@1@PAUViewSizePreferences@1@@Z @ 0x100B1FA6
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z @ 0x100B1E30 (-ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PAUIUnknown@@@Z @ 0x101EAD10 (-ControlGainedForActivation@CompactOverlayPositioner@@UAGJPAUIApplicationView@@W4SHELL_POSITIONE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collections@Foundation@Windows@@PAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PAPAUHWND__@@@Z @ 0x100B2162 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YGJPAUIPropertySet@Collec.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAE@Z1@Z @ 0x100C6347 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAI@Z1@Z @ 0x100C63B3 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@@Z @ 0x103E3F02 (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YGJPAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YGJPBG@Z @ 0x103E40A7 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YGJPAUHWND__@@PBGPA_N@Z @ 0x103E4BAB (-CheckCapabilityFromWindow@CallerIdentity@@YGJPAUHWND__@@PBGPA_N@Z.c)
 */

void *__userpurge PositionerPropertySetHelpers::GetDetailsForActivation@<eax>(
        _DWORD **a1@<edx>,
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a3,
        struct IUnknown *a4,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a5,
        struct PositionerPropertySetHelpers::ViewSizePreferences *a6)
{
  void *v7; // eax
  void *v8; // esi
  int v9; // esi
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  struct Windows::Foundation::Collections::IPropertySet *v19; // [esp+0h] [ebp-A4h]
  HWND v20; // [esp+0h] [ebp-A4h]
  CallerIdentity *v21; // [esp+0h] [ebp-A4h]
  CallerIdentity::ApiPolicyChecker *v22; // [esp+0h] [ebp-A4h]
  CallerIdentity::ApiPolicyChecker *v23; // [esp+0h] [ebp-A4h]
  char *v24; // [esp+4h] [ebp-A0h]
  const unsigned __int16 *v25; // [esp+4h] [ebp-A0h]
  HWND v26; // [esp+4h] [ebp-A0h]
  HWND v27; // [esp+4h] [ebp-A0h]
  const unsigned __int16 *v28; // [esp+4h] [ebp-A0h]
  HWND *v29; // [esp+8h] [ebp-9Ch]
  bool *v30; // [esp+8h] [ebp-9Ch]
  unsigned __int16 **v31; // [esp+8h] [ebp-9Ch]
  int v32; // [esp+14h] [ebp-90h] BYREF
  int v33; // [esp+18h] [ebp-8Ch]
  int v34; // [esp+1Ch] [ebp-88h]
  int v35; // [esp+20h] [ebp-84h] BYREF
  int v36; // [esp+24h] [ebp-80h] BYREF
  int v37; // [esp+28h] [ebp-7Ch] BYREF
  int v38; // [esp+2Ch] [ebp-78h] BYREF
  char v39; // [esp+30h] [ebp-74h] BYREF
  char v40; // [esp+31h] [ebp-73h] BYREF
  char v41; // [esp+32h] [ebp-72h] BYREF
  char v42; // [esp+33h] [ebp-71h] BYREF
  char v43[20]; // [esp+34h] [ebp-70h] BYREF
  int v44; // [esp+48h] [ebp-5Ch]
  HSTRING_HEADER v45; // [esp+4Ch] [ebp-58h] BYREF
  HSTRING v46; // [esp+60h] [ebp-44h]
  HSTRING_HEADER v47; // [esp+64h] [ebp-40h] BYREF
  HSTRING v48; // [esp+78h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+7Ch] [ebp-28h] BYREF
  HSTRING v50; // [esp+90h] [ebp-14h]
  int v51; // [esp+A0h] [ebp-4h]

  *(_DWORD *)this = 0;
  if ( !a1 )
    return 0;
  v37 = 0;
  v51 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
  v7 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                 **a1,
                 a1,
                 &_GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 &v37);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\PositionerPropertySetHelpers.h",
      v7,
      (unsigned int)v19,
      v24,
      (int)v29);
  }
  else
  {
    v9 = 0;
    v38 = v37;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v38);
    LOBYTE(v51) = 1;
    v50 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"AAMShim.ActivateOptionsInternal",
      0x20u,
      0x1Fu);
    LOBYTE(v51) = 2;
    v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(v50, v10, &v35);
    LOBYTE(v51) = 1;
    v50 = 0;
    if ( v11 >= 0 )
      v9 = (v35 & 0x1000000) != 0;
    v41 = 0;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v43, off_10003F24, v35);
    LOBYTE(v51) = 3;
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            *(HSTRING *)(v12 + 20),
            &v41,
            &v41);
    LOBYTE(v51) = 1;
    v44 = 0;
    if ( v13 >= 0 && v41 )
      v9 |= 0x10u;
    v40 = 0;
    v48 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v47,
      L"ApplicationMultiviewActivationPolicy",
      0x25u,
      0x24u);
    LOBYTE(v51) = 4;
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(v48, v14, &v40);
    LOBYTE(v51) = 1;
    v48 = 0;
    if ( v15 >= 0 && v40 )
      v9 |= 4u;
    v42 = 0;
    v46 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"AppActivationResponse", 0x16u, 0x15u);
    LOBYTE(v51) = 5;
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(v46, v16, &v42);
    LOBYTE(v51) = 1;
    v46 = 0;
    if ( v17 >= 0 )
    {
      if ( v42 )
        v9 |= 8u;
    }
    else
    {
      v42 = 0;
    }
    if ( ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
           (ViewSizePreferenceHelpers *)&v36,
           v19,
           (enum APPLICATION_VIEW_SIZE_PREFERENCE *)v24,
           v29) >= 0
      && (CallerIdentity::CheckCapabilityFromWindow((CallerIdentity *)&v39, v20, v25, v30) < 0 || !v39) )
    {
      v32 = 0;
      v33 = 0;
      v34 = 0;
      LOBYTE(v51) = 6;
      if ( !v42 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
        v33 = -1;
        v34 = -1;
        if ( CallerIdentity::GetImmersiveAppIdFromWindow(v21, v26, v31) >= 0
          && CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v22, v27) < 0
          && CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(v23, v28) < 0 )
        {
          v9 |= 2u;
        }
      }
      LOBYTE(v51) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v32);
    }
    *(_DWORD *)this = v9;
    v8 = 0;
    LOBYTE(v51) = 7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v38);
    LOBYTE(v51) = 0;
  }
  v51 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
  return v8;
}
