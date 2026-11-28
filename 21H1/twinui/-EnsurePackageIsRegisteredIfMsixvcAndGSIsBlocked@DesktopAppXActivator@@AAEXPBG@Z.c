/*
 * XREFs of ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AAEXPBG@Z @ 0x1013005A
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YG?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x1012FCA8 (--$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YG-AV.c)
 *     ??$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YG?AV?$com_ptr_t@UIPackageFamilyStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x1012FDC3 (--$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YG-AV-$co.c)
 *     ??$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YG?AV?$com_ptr_t@UIPackageStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PBG@Z @ 0x1012FE47 (--$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YG-AV-$com_ptr_.c)
 *     ??Dvector_iterator@?$vector_range@U?$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QAEABV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x1012FFDD (--Dvector_iterator@-$vector_range@U-$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@C.c)
 *     ?IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z @ 0x1013057E (-IsServiceRunning@DesktopAppXActivator@@AAE_NPBG@Z.c)
 *     ?end@?$vector_range@U?$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QAE?AVvector_iterator@12@XZ @ 0x1013064F (-end@-$vector_range@U-$IVectorView@PAVPackage@StateRepository@Internal@Windows@@@Collections@Fou.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU?$IAsyncOperationWithProgress@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PAU?$IAsyncOperationProgressHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAU?$IAsyncOperationWithProgressCompletedHandler@PAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PAPAUIDeploymentResult@123@@Z @ 0x101E4A20 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YGJKPAU-$IAsyncOperationWithProgress@.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E4C5A (-_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 */

void __thiscall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked(
        DesktopAppXActivator *this,
        const unsigned __int16 *a2)
{
  int v2; // ebx
  int v3; // edi
  DesktopAppXActivator *v4; // ecx
  int v5; // edi
  int v6; // eax
  int i; // eax
  int v8; // esi
  PCWSTR StringRawBuffer; // eax
  int v10; // edi
  int v11; // eax
  int v12; // ecx
  int v13; // [esp-Ch] [ebp-FCh]
  int v14; // [esp-8h] [ebp-F8h]
  int v15; // [esp-4h] [ebp-F4h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-F0h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-F0h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-F0h]
  unsigned int v19; // [esp+0h] [ebp-F0h]
  unsigned __int16 **v20; // [esp+4h] [ebp-ECh]
  char *v21; // [esp+4h] [ebp-ECh]
  char *v22; // [esp+4h] [ebp-ECh]
  const char *v23; // [esp+4h] [ebp-ECh]
  unsigned int v24; // [esp+8h] [ebp-E8h]
  _BYTE v25[4]; // [esp+10h] [ebp-E0h] BYREF
  int v26; // [esp+14h] [ebp-DCh]
  int v27; // [esp+18h] [ebp-D8h] BYREF
  _DWORD v28[2]; // [esp+1Ch] [ebp-D4h] BYREF
  PCWSTR v29; // [esp+24h] [ebp-CCh] BYREF
  int v30; // [esp+28h] [ebp-C8h] BYREF
  int v31; // [esp+2Ch] [ebp-C4h]
  int v32; // [esp+30h] [ebp-C0h] BYREF
  int v33; // [esp+34h] [ebp-BCh]
  int v34; // [esp+38h] [ebp-B8h] BYREF
  int v35; // [esp+3Ch] [ebp-B4h] BYREF
  int v36; // [esp+40h] [ebp-B0h] BYREF
  void *v37; // [esp+44h] [ebp-ACh]
  void *v38; // [esp+48h] [ebp-A8h]
  const wchar_t *v39; // [esp+4Ch] [ebp-A4h] BYREF
  void *v40; // [esp+50h] [ebp-A0h]
  int v41; // [esp+54h] [ebp-9Ch] BYREF
  void *PackageStatus; // [esp+58h] [ebp-98h]
  void *v43; // [esp+5Ch] [ebp-94h]
  void *v44; // [esp+60h] [ebp-90h]
  void *v45; // [esp+64h] [ebp-8Ch]
  void *v46; // [esp+68h] [ebp-88h]
  void *v47; // [esp+6Ch] [ebp-84h]
  void *v48; // [esp+70h] [ebp-80h]
  int v49; // [esp+74h] [ebp-7Ch] BYREF
  int v50; // [esp+78h] [ebp-78h] BYREF
  int v51; // [esp+7Ch] [ebp-74h] BYREF
  const unsigned __int16 *v52; // [esp+80h] [ebp-70h]
  int v53; // [esp+84h] [ebp-6Ch] BYREF
  int v54; // [esp+88h] [ebp-68h] BYREF
  HSTRING string; // [esp+8Ch] [ebp-64h] BYREF
  char v56; // [esp+93h] [ebp-5Dh] BYREF
  HSTRING_HEADER v57; // [esp+94h] [ebp-5Ch] BYREF
  int v58; // [esp+A8h] [ebp-48h]
  HSTRING_HEADER v59; // [esp+ACh] [ebp-44h] BYREF
  int v60; // [esp+C0h] [ebp-30h]
  HSTRING_HEADER v61; // [esp+C4h] [ebp-2Ch] BYREF
  int v62; // [esp+D8h] [ebp-18h]
  int v63; // [esp+ECh] [ebp-4h]
  void *retaddr; // [esp+F4h] [ebp+4h]

  v29 = (PCWSTR)a2;
  v63 = 0;
  wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageStatics>((const unsigned __int16 *)&v49);
  v53 = 0;
  LOBYTE(v63) = 2;
  v2 = v49;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v61, &v29, v52, v16, v20);
  LOBYTE(v63) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
  v48 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v2 + 88))(
                  *(_DWORD *)(*(_DWORD *)v2 + 88),
                  v2,
                  *(_DWORD *)(v3 + 20),
                  &v53);
  if ( (int)v48 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v48,
      (unsigned int)v17,
      v21,
      v24);
    goto LABEL_37;
  }
  LOBYTE(v63) = 2;
  v62 = 0;
  v56 = 0;
  v47 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v53 + 208))(
                  *(_DWORD *)(*(_DWORD *)v53 + 208),
                  v53,
                  &v56);
  if ( (int)v47 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v47,
      (unsigned int)v17,
      v21,
      v24);
    goto LABEL_37;
  }
  if ( !v56
    || DesktopAppXActivator::IsServiceRunning((DesktopAppXActivator *)retaddr, L"GamingServices")
    && DesktopAppXActivator::IsServiceRunning(v4, L"GamingServicesNet") )
  {
    goto LABEL_33;
  }
  v39 = L"Microsoft.GamingServices_8wekyb3d8bbwe";
  wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageFamilyStatics>((const unsigned __int16 *)&v35);
  v50 = 0;
  LOBYTE(v63) = 5;
  v5 = v35;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v59,
         (PCWSTR *)&v39,
         v52,
         v17,
         (unsigned __int16 **)v21);
  LOBYTE(v63) = 6;
  v46 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 64))(
                  *(_DWORD *)(*(_DWORD *)v5 + 64),
                  v5,
                  *(_DWORD *)(v6 + 20),
                  &v50);
  if ( (int)v46 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v46,
      (unsigned int)v18,
      v22,
      v24);
    goto LABEL_37;
  }
  v60 = 0;
  v51 = 0;
  LOBYTE(v63) = 7;
  v45 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v49 + 104))(
                  *(_DWORD *)(*(_DWORD *)v49 + 104),
                  v49,
                  v50,
                  &v51);
  if ( (int)v45 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v45,
      (unsigned int)v18,
      v22,
      v24);
    goto LABEL_37;
  }
  string = 0;
  v28[1] = v51;
  v32 = v51;
  v33 = 0;
  v34 = 0;
  LOBYTE(v63) = 9;
  wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::end(v25);
  LOBYTE(v63) = 10;
  for ( i = v33; ; i = ++v33 )
  {
    if ( i == v26 )
      goto LABEL_19;
    v52 = (const unsigned __int16 *)wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator::operator*(&v32);
    v44 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD *))(**(_DWORD **)v52 + 104))(
                    *(_DWORD *)(**(_DWORD **)v52 + 104),
                    *(_DWORD *)v52,
                    v28);
    if ( (int)v44 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v44,
        (unsigned int)v18,
        v22,
        v24);
      goto LABEL_37;
    }
    if ( v28[0] == 1 )
      break;
  }
  v8 = *(_DWORD *)v52;
  WindowsDeleteString(string);
  string = 0;
  v43 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 88))(
                  *(_DWORD *)(*(_DWORD *)v8 + 88),
                  v8,
                  &string);
  if ( (int)v43 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v43,
      (unsigned int)v18,
      v22,
      v24);
    goto LABEL_37;
  }
LABEL_19:
  LOBYTE(v63) = 11;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  LOBYTE(v63) = 12;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
  LOBYTE(v63) = 8;
  v41 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  PackageStatus = (void *)GetPackageStatus(StringRawBuffer, &v41);
  if ( PackageStatus )
  {
LABEL_37:
    wil::details::in1diag3::_Throw_Win32(
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      PackageStatus,
      (unsigned int)v18,
      v22,
      v24);
    __debugbreak();
  }
  if ( (v41 & 0x400000) != 0 )
  {
    wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(&v36);
    v54 = 0;
    LOBYTE(v63) = 14;
    v30 = 0;
    v31 = 0;
    v40 = (void *)UMgrQueryUserContext(0, &v30);
    if ( (int)v40 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v40,
        (unsigned int)v18,
        v22,
        v24);
      goto LABEL_37;
    }
    v10 = v36;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v57,
            (PCWSTR *)&v39,
            v52,
            v18,
            (unsigned __int16 **)v22);
    LOBYTE(v63) = 15;
    v38 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int, int, _DWORD, int, int *))(*(_DWORD *)v10 + 216))(
                    *(_DWORD *)(*(_DWORD *)v10 + 216),
                    v10,
                    *(_DWORD *)(v11 + 20),
                    v30,
                    v31,
                    0,
                    3,
                    &v54);
    if ( (int)v38 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v38,
        v19,
        v23,
        v24);
      goto LABEL_37;
    }
    LOBYTE(v63) = 14;
    v58 = 0;
    v37 = (void *)Windows::Management::Deployment::WaitForDeploymentOperation(v13, v14, v15);
    if ( (int)v37 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v37,
        v19,
        v23,
        v24);
      goto LABEL_37;
    }
    LOBYTE(v63) = 13;
    v12 = v54;
    if ( v54 )
    {
      v54 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    LOBYTE(v63) = 8;
    if ( v36 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
  }
  LOBYTE(v63) = 7;
  WindowsDeleteString(string);
  string = 0;
  LOBYTE(v63) = 5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v51);
  LOBYTE(v63) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v50);
  LOBYTE(v63) = 2;
  if ( v35 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v35 + 8))(*(_DWORD *)(*(_DWORD *)v35 + 8), v35);
LABEL_33:
  LOBYTE(v63) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v53);
  LOBYTE(v63) = 0;
  if ( v49 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v49 + 8))(*(_DWORD *)(*(_DWORD *)v49 + 8), v49);
  v63 = -1;
}
