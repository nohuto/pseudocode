/*
 * XREFs of ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CGJPBG@Z @ 0x101E4930
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AAE?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@PAUHSTRING__@@PBG1KKPAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x101E3560 (-InnerActivate@DesktopAppXActivator@@AAE-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPackageManagerInternal@Internal@Deployment@Management@1@@Z @ 0x101E1A53 (--$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@Foundation.c)
 */

void *__usercall DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded@<eax>(const WCHAR *a1@<ecx>, int a2@<ebx>)
{
  void *PackageStatus; // eax
  int v4; // esi
  void *v5; // esi
  int v6; // edx
  int v7; // esi
  int v8; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-5Ch]
  char *v10; // [esp+4h] [ebp-58h]
  unsigned int v11; // [esp+8h] [ebp-54h]
  const unsigned __int16 *v12; // [esp+10h] [ebp-4Ch] BYREF
  int v13; // [esp+14h] [ebp-48h] BYREF
  int v14; // [esp+18h] [ebp-44h] BYREF
  HSTRING_HEADER v15; // [esp+1Ch] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+34h] [ebp-28h] BYREF
  int v17; // [esp+48h] [ebp-14h]
  int v18; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  v12 = (const unsigned __int16 *)a1;
  if ( a1 )
  {
    v13 = 0;
    PackageStatus = (void *)GetPackageStatus(a1, &v13);
    if ( PackageStatus )
      return (void *)wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
                       PackageStatus,
                       (unsigned int)v9,
                       v10,
                       v11);
    if ( (v13 & 0x20000) != 0 )
    {
      v14 = 0;
      v18 = 0;
      v17 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Management.Deployment.Internal.PackageManagerInternal",
        0x3Eu,
        0x3Du);
      LOBYTE(v18) = 1;
      v4 = v17;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(
                     &v14,
                     v4,
                     a2);
      if ( (int)v5 >= 0 )
      {
        v7 = v14;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
               &v15,
               (PCWSTR *)&v12,
               v12,
               v9,
               (unsigned __int16 **)v10);
        LOBYTE(v18) = 2;
        v5 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v7 + 188))(
                       *(_DWORD *)(*(_DWORD *)v7 + 188),
                       v7,
                       *(_DWORD *)(v8 + 20));
        if ( (int)v5 >= 0 )
        {
          v5 = 0;
          goto LABEL_11;
        }
        v6 = 515;
      }
      else
      {
        v6 = 513;
      }
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
        v5,
        (unsigned int)v9,
        v10,
        v11);
LABEL_11:
      v17 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      return v5;
    }
  }
  return 0;
}
