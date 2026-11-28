/*
 * XREFs of ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x1800522B8
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800510A0 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801958B0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003095C (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x180053A40 (-GetSourceViewSizePreferenceFromPropertySet@ViewSizePreferenceHelpers@@YAJPEAUIPropertySet@Colle.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18005F91C (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18005FA94 (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800D0FB4 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z @ 0x18041677C (-IsComponentUiHostWindowForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804169AC (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z @ 0x180417788 (-CheckCapabilityFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PositionerPropertySetHelpers::GetDetailsForActivation(
        PositionerPropertySetHelpers *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        enum PositionerPropertySetHelpers::ActivationPropertyFlags *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ebx
  HRESULT v8; // eax
  int v9; // edx
  __int64 v10; // r8
  bool v11; // al
  unsigned int v12; // r8d
  unsigned __int64 v13; // rax
  HRESULT v14; // eax
  int v15; // edx
  __int64 v16; // r8
  bool v17; // al
  HRESULT v18; // eax
  int v19; // edx
  __int64 v20; // r8
  bool v21; // al
  HRESULT v22; // eax
  int v23; // edx
  __int64 v24; // r8
  bool v25; // al
  HWND *v26; // r9
  HWND v27; // rdx
  bool *v28; // r9
  ViewSizePreferenceHelpers *v29; // rcx
  ViewSizePreferenceHelpers *v30; // rcx
  unsigned __int16 **v32; // r8
  HWND v33; // rdx
  const unsigned __int16 *v34; // rdx
  char v35; // [rsp+20h] [rbp-60h] BYREF
  char v36; // [rsp+21h] [rbp-5Fh] BYREF
  char v37; // [rsp+22h] [rbp-5Eh] BYREF
  unsigned __int16 v38; // [rsp+23h] [rbp-5Dh] BYREF
  ViewSizePreferenceHelpers *v39; // [rsp+28h] [rbp-58h] BYREF
  ViewSizePreferenceHelpers *v40; // [rsp+30h] [rbp-50h] BYREF
  int v41; // [rsp+38h] [rbp-48h] BYREF
  CallerIdentity::ApiPolicyChecker *v42; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v43[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v44; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v44 = -2LL;
  LODWORD(a3->__vftable) = 0;
  if ( !a2 )
    return 0LL;
  v39 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **, enum PositionerPropertySetHelpers::ActivationPropertyFlags *))a2)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v39,
         a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"Shell\\inc\\PositionerPropertySetHelpers.h",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v7 = 0;
    v40 = v39;
    if ( v39 )
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v39 + 8LL))(v39);
    string = 0LL;
    v8 = WindowsCreateStringReference(L"AAMShim.ActivateOptionsInternal", 0x1Fu, &hstringHeader, &string);
    if ( v8 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
      __debugbreak();
    }
    v11 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v40, string, v10, &v41) >= 0;
    string = 0LL;
    if ( v11 && (v41 & 0x1000000) != 0 )
      v7 = 1;
    v36 = 0;
    string = 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( aShellshouldlau[v13] );
    if ( v13 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, -1, v12);
      __debugbreak();
    }
    if ( (int)v13 + 1 < (unsigned int)v13 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v13 + 1, v12);
      __debugbreak();
    }
    v14 = WindowsCreateStringReference((PCWSTR)L"ShellShouldLaunchAppMinimized", v13, &hstringHeader, &string);
    if ( v14 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14, v15, v16);
      __debugbreak();
    }
    v17 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v40, string, v16, &v36) >= 0;
    string = 0LL;
    if ( v17 && v36 )
      v7 |= 0x10u;
    v37 = 0;
    string = 0LL;
    v18 = WindowsCreateStringReference(L"ApplicationMultiviewActivationPolicy", 0x24u, &hstringHeader, &string);
    if ( v18 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v18, v19, v20);
      __debugbreak();
    }
    v21 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v40, string, v20, &v37) >= 0;
    string = 0LL;
    if ( v21 && v37 )
      v7 |= 4u;
    v35 = 0;
    string = 0LL;
    v22 = WindowsCreateStringReference(L"AppActivationResponse", 0x15u, &hstringHeader, &string);
    if ( v22 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22, v23, v24);
      __debugbreak();
    }
    v25 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v40, string, v24, &v35) >= 0;
    string = 0LL;
    if ( v25 )
    {
      if ( v35 )
        v7 |= 8u;
    }
    else
    {
      v35 = 0;
    }
    if ( (int)ViewSizePreferenceHelpers::GetSourceViewSizePreferenceFromPropertySet(
                v39,
                (struct Windows::Foundation::Collections::IPropertySet *)v43,
                (enum APPLICATION_VIEW_SIZE_PREFERENCE *)&v42,
                v26) >= 0
      && (CallerIdentity::CheckCapabilityFromWindow(v42, v27, &v38, v28) < 0 || !(_BYTE)v38) )
    {
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      if ( !v35 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v42, (HWND)&hstringHeader, v32) >= 0
          && (int)CallerIdentity::ApiPolicyChecker::IsComponentUiHostWindowForeground(v42, v33) < 0
          && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                    (struct IUnknown *)hstringHeader.Reserved.Reserved1,
                    v34) < 0 )
        {
          v7 |= 2u;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
    }
    LODWORD(a3->__vftable) = v7;
    v6 = 0;
    v29 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v29 + 16LL))(v29);
    }
  }
  v30 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(ViewSizePreferenceHelpers *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return v6;
}
