/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UAGJH@Z @ 0x100CEFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B9623 (-_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF007 (-_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CShellExperienceDispatcher::ShellExperienceChanged(RTL_SRWLOCK *this, int a2)
{
  void *ViewWrapper; // esi
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7[4]; // [esp+10h] [ebp-10h] BYREF

  v7[0] = 0;
  v7[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v7);
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(this - 22, a2, v7);
  if ( (int)ViewWrapper < 0
    || v7[0]
    && (ViewWrapper = (void *)CShellExperienceDispatcher::_InitializePropertySet(
                                (CShellExperienceDispatcher *)&this[-22],
                                v7[0]),
        (int)ViewWrapper < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      ViewWrapper,
      v4,
      v5,
      v6);
  }
  else
  {
    ViewWrapper = 0;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v7);
  return ViewWrapper;
}
