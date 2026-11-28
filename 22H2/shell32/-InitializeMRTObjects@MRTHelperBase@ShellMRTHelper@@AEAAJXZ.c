/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804E6680
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1804E7364 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_47475898@@@details@wil@@QEAA_NXZ @ 0x1801390E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_47475898@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801DAA54 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ @ 0x1802A59A0 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18037EB40 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x180423CDC (--I-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1804E57B8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804E7F04 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // r15
  char v6; // al
  HRESULT Instance; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int64 Count; // rax
  PWSTR *v11; // rax
  HRESULT v12; // eax
  int v13; // eax
  PWSTR *v14; // rax
  HRESULT v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, GUID *, char *); // rbx
  _QWORD *v19; // r14
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, GUID *, __int64 *); // rbx
  __int64 v22; // rdx
  __int64 *v23; // r8
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r8
  int v28; // ecx
  int v29; // ecx
  const wchar_t *v30; // r8
  int v31; // ecx
  int v32; // ecx
  const wchar_t *v33; // rdx
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 v36; // [rsp+30h] [rbp-30h] BYREF
  __int64 v37; // [rsp+38h] [rbp-28h]
  __int64 v38; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( *((_BYTE *)this + 45) || (v6 = 1, *((_BYTE *)this + 46)) )
    v6 = 0;
  if ( v6 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      143LL,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      a4);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v8 = 145LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( *((_BYTE *)this + 45) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
               *(_QWORD *)this,
               *((_QWORD *)this + 6));
    goto LABEL_12;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_47475898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_47475898>::GetImpl'::`2'::impl) )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v14 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::operator&((__int64)&v36);
    v15 = PathAllocCombine(*((PCWSTR *)this + 9), L"resources.pri", 0, v14);
    Instance = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v15);
      goto LABEL_22;
    }
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, v36);
    if ( v16 < 0 )
    {
      Instance = v16;
      goto LABEL_22;
    }
    goto LABEL_28;
  }
  wcscpy(String2, L".pri");
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount((_QWORD *)this + 9);
  if ( Count <= 4 || CompareStringOrdinal((LPCWCH)(*((_QWORD *)this + 9) + 2 * Count - 8), 4, String2, 4, 1) != 2 )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v11 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::operator&((__int64)&v36);
    v12 = PathAllocCombine(*((PCWSTR *)this + 9), L"resources.pri", 0, v11);
    Instance = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA8,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v12);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((__int64)&v36);
      return (unsigned int)Instance;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, v36);
    if ( v13 < 0 )
    {
      Instance = v13;
      goto LABEL_22;
    }
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((__int64)&v36);
    goto LABEL_29;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 48LL))(
             *(_QWORD *)this,
             *((_QWORD *)this + 9));
LABEL_12:
  if ( (int)result >= 0 )
  {
LABEL_29:
    v17 = *(_QWORD *)this;
    v18 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(**(_QWORD **)this + 72LL);
    v19 = (_QWORD *)((char *)this + 16);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
    Instance = v18(v17, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, (char *)this + 16);
    if ( Instance < 0 )
    {
      v8 = 179LL;
      goto LABEL_8;
    }
    v20 = *(_QWORD *)this;
    v21 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(**(_QWORD **)this + 56LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
    Instance = v21(v20, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, v5);
    if ( Instance < 0 )
    {
      v8 = 180LL;
      goto LABEL_8;
    }
    if ( *((_WORD *)this + 21) )
    {
      v23 = (__int64 *)*((_QWORD *)this + 2);
      v24 = *v23;
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v24 + 112))(
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v8 = 186LL;
          goto LABEL_8;
        }
      }
      else
      {
        v25 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v22, v23, v24);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v26 + 120))(v27, v25);
        if ( Instance < 0 )
        {
          v8 = 190LL;
          goto LABEL_8;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v19 + 128LL))(
                   *v19,
                   *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v8 = 196LL;
        goto LABEL_8;
      }
    }
    v28 = *((_DWORD *)this + 8);
    if ( v28 )
    {
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
        {
          v35 = wil::verify_hresult<long>(0x8000FFFF);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            212LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)v35);
          __debugbreak();
        }
        v30 = L"light";
      }
      else
      {
        v30 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const wchar_t *))(*(_QWORD *)*v19 + 144LL))(
                   *v19,
                   L"Theme",
                   v30);
      if ( Instance < 0 )
      {
        v8 = 217LL;
        goto LABEL_8;
      }
    }
    v31 = *((_DWORD *)this + 9);
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        if ( v32 != 1 )
        {
          v34 = wil::verify_hresult<long>(0x8000FFFF);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            234LL,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)v34);
          __debugbreak();
        }
        v33 = L"lightunplated";
      }
      else
      {
        v33 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v19 + 136LL))(*v19, v33);
      if ( Instance < 0 )
      {
        v8 = 239LL;
        goto LABEL_8;
      }
    }
    return 0LL;
  }
  return result;
}
