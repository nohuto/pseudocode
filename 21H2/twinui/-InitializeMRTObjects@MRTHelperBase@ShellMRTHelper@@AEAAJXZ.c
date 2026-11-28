/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803B71C0
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803B8C64 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_47475898@@@details@wil@@QEAA_NXZ @ 0x1800CEDC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_47475898@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18012BFE0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18012C7C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180130748 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ @ 0x18013ED30 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_KXZ.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180178BEC (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1801C8FA0 (--I-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803BA3B4 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YA-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(
        ShellMRTHelper::MRTHelperBase *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // r14
  HRESULT Instance; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned __int64 Count; // rax
  const WCHAR *v10; // rbx
  PWSTR *v11; // rax
  HRESULT v12; // eax
  __int64 v13; // rdx
  const WCHAR *v14; // rbx
  PWSTR *v15; // rax
  int v16; // eax
  __int64 v17; // rbx
  _QWORD *v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 *v21; // r8
  __int64 v22; // r9
  unsigned int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r8
  int v26; // ecx
  int v27; // ecx
  const wchar_t *v28; // r8
  int v29; // ecx
  int v30; // ecx
  const wchar_t *v31; // rdx
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // [rsp+30h] [rbp-30h] BYREF
  __int64 v35; // [rsp+38h] [rbp-28h]
  __int64 v36; // [rsp+40h] [rbp-20h]
  WCHAR String2[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = (__int64 *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( !*((_BYTE *)this + 45) && !*((_BYTE *)this + 46) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x8F,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      a4);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
               0LL,
               1u,
               &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
               (LPVOID *)this);
  if ( Instance < 0 )
  {
    v7 = 145LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  if ( *((_BYTE *)this + 45) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 40LL))(
               *(_QWORD *)this,
               *((_QWORD *)this + 6));
    goto LABEL_10;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_47475898>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_47475898>::GetImpl'::`2'::impl) )
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 9);
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v15 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::operator&((__int64)&v34);
    v12 = PathAllocCombine(v14, L"resources.pri", 0, v15);
    Instance = v12;
    if ( v12 < 0 )
    {
      v13 = 175LL;
      goto LABEL_20;
    }
LABEL_21:
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, v34);
    if ( v16 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((__int64)&v34);
      goto LABEL_25;
    }
    Instance = v16;
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((__int64)&v34);
    return (unsigned int)Instance;
  }
  wcscpy((wchar_t *)String2, L".pri");
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount((_QWORD *)this + 9);
  if ( Count <= 4 || CompareStringOrdinal((LPCWCH)(*((_QWORD *)this + 9) + 2 * Count - 8), 4, String2, 4, 1) != 2 )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 9);
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v11 = (PWSTR *)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::operator&((__int64)&v34);
    v12 = PathAllocCombine(v10, L"resources.pri", 0, v11);
    Instance = v12;
    if ( v12 < 0 )
    {
      v13 = 168LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        (const char *)(unsigned int)v12);
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 48LL))(
             *(_QWORD *)this,
             *((_QWORD *)this + 9));
LABEL_10:
  if ( (int)result >= 0 )
  {
LABEL_25:
    v17 = *(_QWORD *)this;
    v18 = (_QWORD *)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v17 + 72LL))(
                 v17,
                 &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                 (char *)this + 16);
    if ( Instance < 0 )
    {
      v7 = 179LL;
      goto LABEL_6;
    }
    v19 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v19 + 56LL))(
                 v19,
                 &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                 v4);
    if ( Instance < 0 )
    {
      v7 = 180LL;
      goto LABEL_6;
    }
    if ( *((_WORD *)this + 21) )
    {
      v21 = (__int64 *)*((_QWORD *)this + 2);
      v22 = *v21;
      if ( *((_BYTE *)this + 43) )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v22 + 112))(
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 *)this + 20));
        if ( Instance < 0 )
        {
          v7 = 186LL;
          goto LABEL_6;
        }
      }
      else
      {
        v23 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((unsigned int *)this + 6), v20, v21, v22);
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v24 + 120))(v25, v23);
        if ( Instance < 0 )
        {
          v7 = 190LL;
          goto LABEL_6;
        }
      }
    }
    if ( *((_BYTE *)this + 44) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 128LL))(
                   *v18,
                   *((unsigned int *)this + 7));
      if ( Instance < 0 )
      {
        v7 = 196LL;
        goto LABEL_6;
      }
    }
    v26 = *((_DWORD *)this + 8);
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 1 )
        {
          v33 = wil::verify_hresult<long>(0x8000FFFF);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xD4,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)v33);
          JUMPOUT(0x1803B75D3LL);
        }
        v28 = L"light";
      }
      else
      {
        v28 = L"dark";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, const wchar_t *))(*(_QWORD *)*v18 + 144LL))(
                   *v18,
                   L"Theme",
                   v28);
      if ( Instance < 0 )
      {
        v7 = 217LL;
        goto LABEL_6;
      }
    }
    v29 = *((_DWORD *)this + 9);
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        if ( v30 != 1 )
        {
          v32 = wil::verify_hresult<long>(0x8000FFFF);
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xEA,
            (__int64)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (const char *)v32);
          __debugbreak();
        }
        v31 = L"lightunplated";
      }
      else
      {
        v31 = L"unplated";
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(*(_QWORD *)*v18 + 136LL))(*v18, v31);
      if ( Instance < 0 )
      {
        v7 = 239LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  return result;
}
