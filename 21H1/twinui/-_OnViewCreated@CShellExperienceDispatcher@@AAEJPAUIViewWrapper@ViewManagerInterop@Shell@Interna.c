/*
 * XREFs of ?_OnViewCreated@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CECF8
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x100CD660 (-Invoke@CShellExperienceDispatcher@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF177 (-_OnNavigateToView@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CED38 (-_InitializeExperienceId@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shel.c)
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100CF007 (-_InitializePropertySet@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell.c)
 *     wil::ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___ @ 0x100CF15A (wil--ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CShellExperienceDispatcher::_OnViewCreated(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v3; // eax
  void *v4; // edi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]

  v3 = (void *)wil::ResultFromException__lambda_fbff1aa65e8a46c21043b1c71c15157f___();
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v3,
      v6,
      v7,
      (int)this);
    return v4;
  }
  else
  {
    if ( CShellExperienceDispatcher::_InitializeExperienceId(this, a2) >= 0 )
      CShellExperienceDispatcher::_InitializePropertySet(this, a2);
    return 0;
  }
}
