/*
 * XREFs of _anonymous_namespace_::EnsurePackageRegistered @ 0x10350666
 * Callers:
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x10350849 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x103508FE (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPackageManagerInternal@Internal@Deployment@Management@1@@Z @ 0x101E1A53 (--$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@Foundation.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PAU?$IAsyncOperationProgressHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAU?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAPAUIDeploymentResult@123@@Z @ 0x101E4A20 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU-$IAsyncOperationWithProgress@.c)
 *     _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x1035127D (_anonymous_namespace_--PackageFullNameFromPackageFamilyName.c)
 */

void *__thiscall anonymous_namespace_::EnsurePackageRegistered(const WCHAR *this)
{
  void *v1; // eax
  void *v2; // edi
  void *PackageStatusForUser; // eax
  int v4; // esi
  void *v5; // eax
  int v6; // ecx
  int v7; // edx
  _DWORD **v8; // ecx
  _DWORD **v9; // ecx
  int v11; // [esp-Ch] [ebp-78h]
  int v12; // [esp-8h] [ebp-74h]
  int v13; // [esp-4h] [ebp-70h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-6Ch]
  unsigned int v15; // [esp+0h] [ebp-6Ch]
  char *v16; // [esp+4h] [ebp-68h]
  const char *v17; // [esp+4h] [ebp-68h]
  unsigned int v18; // [esp+8h] [ebp-64h]
  int v19; // [esp+10h] [ebp-5Ch] BYREF
  int v20; // [esp+14h] [ebp-58h]
  int v21; // [esp+18h] [ebp-54h]
  const unsigned __int16 *v22; // [esp+1Ch] [ebp-50h] BYREF
  int v23; // [esp+20h] [ebp-4Ch] BYREF
  int v24; // [esp+24h] [ebp-48h] BYREF
  _DWORD **v25; // [esp+28h] [ebp-44h] BYREF
  HSTRING_HEADER v26; // [esp+2Ch] [ebp-40h] BYREF
  int v27; // [esp+40h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+44h] [ebp-28h] BYREF
  int v29; // [esp+58h] [ebp-14h]
  int v30; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v22 = (const unsigned __int16 *)this;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v30 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  v20 = -1;
  v21 = -1;
  v1 = (void *)anonymous_namespace_::PackageFullNameFromPackageFamilyName();
  v2 = v1;
  if ( v1 == (void *)-2144927148 )
  {
LABEL_7:
    v24 = 0;
    LOBYTE(v30) = 1;
    v29 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Management.Deployment.Internal.PackageManagerInternal",
      0x3Eu,
      0x3Du);
    LOBYTE(v30) = 2;
    v4 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(
                   &v24,
                   v4,
                   0);
    v2 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        148,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        v5,
        (unsigned int)v14,
        v16,
        v18);
LABEL_16:
      v29 = 0;
      LOBYTE(v30) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      goto LABEL_21;
    }
    v25 = 0;
    LOBYTE(v30) = 3;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v26,
      (PCWSTR *)&v22,
      v22,
      v14,
      (unsigned __int16 **)v16);
    LOBYTE(v30) = 4;
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v24 + 148))(
                   *(_DWORD *)(*(_DWORD *)v24 + 148),
                   v24,
                   v27,
                   &v25);
    if ( (int)v2 < 0 )
    {
      v7 = 154;
      goto LABEL_14;
    }
    v2 = (void *)Windows::Management::Deployment::WaitForDeploymentOperation(v6, v25, v11, v12, v13);
    if ( (int)v2 < 0 )
    {
      v7 = 155;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
        v2,
        v15,
        v17,
        v18);
      v27 = 0;
      LOBYTE(v30) = 2;
      v8 = v25;
      if ( v25 )
      {
        v25 = 0;
        ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
      }
      goto LABEL_16;
    }
    v27 = 0;
    LOBYTE(v30) = 2;
    v9 = v25;
    if ( v25 )
    {
      v25 = 0;
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v9)[2])((*v9)[2], v9);
    }
    v29 = 0;
    LOBYTE(v30) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
LABEL_20:
    v2 = 0;
    goto LABEL_21;
  }
  if ( (int)v1 >= 0 )
  {
    v23 = 0;
    PackageStatusForUser = (void *)GetPackageStatusForUser(0, v19, &v23);
    if ( PackageStatusForUser != (void *)1168 )
    {
      if ( PackageStatusForUser )
      {
        v2 = (void *)wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
                       PackageStatusForUser,
                       (unsigned int)v14,
                       v16,
                       v18);
        goto LABEL_21;
      }
      if ( (v23 & 0x800) == 0 )
        goto LABEL_20;
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    129,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    v1,
    (unsigned int)v14,
    v16,
    v18);
LABEL_21:
  v30 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
  return v2;
}
