/*
 * XREFs of ?_GetExperienceIdForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUHSTRING__@@@Z @ 0x100CEE79
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38 (-_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B975C (-WindowFromViewWrapper@ShellExperienceUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__thiscall CShellExperienceDispatcher::_GetExperienceIdForView(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HSTRING *a3)
{
  int v3; // esi
  void *v4; // esi
  void *v6; // eax
  int v7; // esi
  void *ActivationFactory; // eax
  int v9; // edi
  unsigned int v10; // [esp+0h] [ebp-48h]
  const char *v11; // [esp+4h] [ebp-44h]
  int v12; // [esp+8h] [ebp-40h]
  int v13; // [esp+10h] [ebp-38h] BYREF
  int v14; // [esp+14h] [ebp-34h] BYREF
  int v15; // [esp+18h] [ebp-30h] BYREF
  int v16; // [esp+1Ch] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-28h] BYREF
  int v18; // [esp+34h] [ebp-14h]
  int v19; // [esp+44h] [ebp-4h]

  v3 = ShellExperienceUtils::WindowFromViewWrapper((_DWORD **)a2);
  v16 = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  v4 = (void *)CoreQueryWindowService(
                 v3,
                 &_GUID_765a1603_1b0c_42df_ae1f_0b025a855f4e,
                 &_GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                 &v16);
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v16 + 28))(
                   *(_DWORD *)(*(_DWORD *)v16 + 28),
                   v16,
                   &v13);
    v4 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v6,
        v10,
        v11,
        v12);
    }
    else
    {
      v14 = 0;
      LOBYTE(v19) = 1;
      v18 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.Streams.DataReader",
        0x23u,
        0x22u);
      v7 = v18;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      ActivationFactory = (void *)RoGetActivationFactory(v7, &_GUID_11fcbfc8_f93a_471b_b121_f379e349313c, &v14);
      v4 = ActivationFactory;
      if ( (int)ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatche"
                                    "r\\lib\\shellexperiencedispatcher.cpp",
          ActivationFactory,
          v10,
          v11,
          v12);
      }
      else
      {
        v15 = 0;
        LOBYTE(v19) = 2;
        v9 = v14;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v9 + 24))(
                       *(_DWORD *)(*(_DWORD *)v9 + 24),
                       v9,
                       v16,
                       &v15);
        if ( (int)v4 < 0
          || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, HSTRING *))(*(_DWORD *)v15 + 104))(
                             *(_DWORD *)(*(_DWORD *)v15 + 104),
                             v15,
                             v13,
                             a3),
              (int)v4 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatc"
                                      "her\\lib\\shellexperiencedispatcher.cpp",
            v4,
            v10,
            v11,
            v12);
        }
        else
        {
          v4 = 0;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v16);
  return v4;
}
