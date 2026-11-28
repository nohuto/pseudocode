/*
 * XREFs of ?InitializeAppInstallManagerIfNeeded@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10139E53
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE?AV?$task@_N@Concurrency@@XZ @ 0x10139F0A (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AAE-AV-$task@_N@Concurrency@@XZ.c)
 *     ?IsWhiteboardAppInstalling@CPenWorkspaceExperienceManager@@AAE_NXZ @ 0x1013A0D9 (-IsWhiteboardAppInstalling@CPenWorkspaceExperienceManager@@AAE_NXZ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AF935 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

void *__thiscall CPenWorkspaceExperienceManager::InitializeAppInstallManagerIfNeeded(
        CPenWorkspaceExperienceManager *this)
{
  char *v1; // esi
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+4h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-8h]
  int retaddr; // [esp+24h] [ebp+4h]

  v1 = (char *)this + 56;
  if ( *((_DWORD *)this + 14) )
    return 0;
  v7 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v2 = (void *)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(v1);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2596,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v2,
    v5,
    (const char *)hstringHeader.Reserved.Reserved1,
    *(int *)&hstringHeader.Reserved.Reserved2[4]);
  return v3;
}
