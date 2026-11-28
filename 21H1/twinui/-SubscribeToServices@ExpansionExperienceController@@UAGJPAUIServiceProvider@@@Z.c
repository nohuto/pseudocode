/*
 * XREFs of ?SubscribeToServices@ExpansionExperienceController@@UAGJPAUIServiceProvider@@@Z @ 0x100FFA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ @ 0x100A6CB9 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x100C5850 (-GetExperienceManager@CShellExperienceManagerFactory@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10101CEF (--$As@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall ExpansionExperienceController::SubscribeToServices(void **this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  CShellExperienceManagerFactory *v4; // esi
  int (__stdcall *v5)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **); // edi
  void *ExperienceManager; // eax
  void *v7; // eax
  unsigned int v9; // [esp+4h] [ebp-30h]
  const char *v10; // [esp+8h] [ebp-2Ch]
  int v11; // [esp+Ch] [ebp-28h]
  struct IInspectable *v12; // [esp+10h] [ebp-24h] BYREF
  CShellExperienceManagerFactory *v13; // [esp+14h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-1Ch] BYREF
  HSTRING v15; // [esp+2Ch] [ebp-8h]
  int retaddr; // [esp+38h] [ebp+4h]

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CShellExperienceManagerFactory **))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &_GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                 &v13);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      45,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      v2,
      v9,
      v10,
      v11);
  }
  else
  {
    v12 = 0;
    v4 = v13;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v12);
    v15 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.Expansion",
      0x2Bu,
      0x2Au);
    v5 = *(int (__stdcall **)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))(*(_DWORD *)v4 + 24);
    if ( v5 == CShellExperienceManagerFactory::GetExperienceManager )
      ExperienceManager = (void *)CShellExperienceManagerFactory::GetExperienceManager(v4, v15, &v12);
    else
      ExperienceManager = (void *)((int (__thiscall *)(int (__stdcall *)(CShellExperienceManagerFactory *, HSTRING, struct IInspectable **), CShellExperienceManagerFactory *, HSTRING, struct IInspectable **))v5)(
                                    v5,
                                    v4,
                                    v15,
                                    &v12);
    v3 = ExperienceManager;
    if ( (int)ExperienceManager < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        48,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
        ExperienceManager,
        v9,
        v10,
        v11);
    }
    else
    {
      v7 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IExpansionExperienceManager>(this + 11);
      v3 = v7;
      if ( (int)v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          49,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
          v7,
          v9,
          v10,
          v11);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CHostExperienceManager **)&v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v3;
}
