/*
 * XREFs of ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DAB
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z @ 0x1009EB31 (-Hide@CSingleViewShellExperience@@QAEJW4HideOptions@1@@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100D6D80 (-NavigateView@CSingleViewShellExperience@@QAEJW4NavigationLevel@ViewManagerInterop@Shell@Interna.c)
 *     ?ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025DBB4 (-ShowView@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z @ 0x1025F347 (-WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DDA (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewMana.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(_DWORD *this, int a2, int a3)
{
  void *v4; // eax
  void *v5; // esi
  void *v7; // eax
  void *v8; // edi
  unsigned int v9; // [esp+0h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( *this )
  {
    if ( a3 )
    {
      *this = a3;
      return 0;
    }
    v7 = (void *)ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(a2, 0);
    v8 = v7;
    if ( (int)v7 >= 0 )
    {
      *this = 0;
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v7,
      v9,
      v10,
      savedregs);
    return v8;
  }
  else
  {
    v4 = (void *)ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(a2, a3);
    v5 = v4;
    if ( (int)v4 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v4,
      v9,
      v10,
      savedregs);
    return v5;
  }
}
