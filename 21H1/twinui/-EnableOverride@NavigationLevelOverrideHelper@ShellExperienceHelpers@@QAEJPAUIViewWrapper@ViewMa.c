/*
 * XREFs of ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1025CED7
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55 (-OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV-$ComPtr@UIViewWrapper@ViewManagerIntero.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z @ 0x100F8C70 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@QAEJH@Z.c)
 * Callees:
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DDA (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewMana.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride@<eax>(
        _DWORD *a1@<ecx>,
        unsigned int a2@<edi>,
        int a3,
        int a4)
{
  int v5; // ebx
  void *v7; // eax
  void *v8; // edi
  const char *v10; // [esp+0h] [ebp-8h]
  int v11; // [esp+4h] [ebp-4h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v5 = a1[1];
  if ( !v5 )
    return -2147019873;
  v7 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(a1, a3, 1);
  v8 = v7;
  if ( (int)v7 >= 0 )
  {
    *a1 = v5;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      167,
      retaddr,
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v7,
      a2,
      v10,
      v11);
    return (int)v8;
  }
}
