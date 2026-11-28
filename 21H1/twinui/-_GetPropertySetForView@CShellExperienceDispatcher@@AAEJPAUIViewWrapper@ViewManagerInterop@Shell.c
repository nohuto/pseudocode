/*
 * XREFs of ?_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUIPropertySet@Collections@Foundation@6@@Z @ 0x100CF064
 * Callers:
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF007 (-_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B975C (-WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@She.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CShellExperienceDispatcher::_GetPropertySetForView(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Foundation::Collections::IPropertySet **a3)
{
  int v3; // esi
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  struct Windows::Foundation::Collections::IPropertySet *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-44h]
  const char *v10; // [esp+4h] [ebp-40h]
  int v11; // [esp+8h] [ebp-3Ch]
  int v12; // [esp+10h] [ebp-34h] BYREF
  int v13; // [esp+14h] [ebp-30h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v14; // [esp+18h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-28h] BYREF
  int v16; // [esp+30h] [ebp-14h]
  int v17; // [esp+40h] [ebp-4h]

  *a3 = 0;
  v3 = ShellExperienceUtils::WindowFromViewWrapper((_DWORD **)a2);
  v12 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  v4 = (void *)CoreQueryWindowService(
                 v3,
                 &_GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
                 &_GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                 &v12);
  if ( (int)v4 >= 0 )
  {
    v14 = 0;
    LOBYTE(v17) = 1;
    v16 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v5 = v16;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
    v6 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v14, v5, 0);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v6,
        v9,
        v10,
        v11);
    }
    else
    {
      v13 = 0;
      LOBYTE(v17) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
      v4 = (void *)RoCreatePropertySetSerializer(&v13);
      if ( (int)v4 < 0
        || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::Foundation::Collections::IPropertySet *, int))(*(_DWORD *)v13 + 28))(
                           *(_DWORD *)(*(_DWORD *)v13 + 28),
                           v13,
                           v14,
                           v12),
            (int)v4 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatche"
                                    "r\\lib\\shellexperiencedispatcher.cpp",
          v4,
          v9,
          v10,
          v11);
      }
      else
      {
        v7 = v14;
        v4 = 0;
        v14 = 0;
        *a3 = v7;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v12);
  return v4;
}
