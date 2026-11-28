/*
 * XREFs of ?_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF007
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CECF8 (-_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Interna.c)
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UAGJH@Z @ 0x100CEFA0 (-ShellExperienceChanged@CShellExperienceDispatcher@@UAGJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAPAUIPropertySet@Collections@Foundation@6@@Z @ 0x100CF064 (-_GetPropertySetForView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall CShellExperienceDispatcher::_InitializePropertySet(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v3; // ecx
  int PropertySetForView; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  struct Windows::Foundation::Collections::IPropertySet *v10[4]; // [esp+10h] [ebp-10h] BYREF

  v10[0] = 0;
  v10[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  PropertySetForView = CShellExperienceDispatcher::_GetPropertySetForView(v3, a2, v10);
  if ( PropertySetForView >= 0 )
  {
    v5 = (void *)CShellExperienceDispatcher::_NotifyListener(this, (int)a2, 1, 0, (char)v10[0]);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v5,
        v7,
        v8,
        v9);
    PropertySetForView = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10);
  return PropertySetForView;
}
