/*
 * XREFs of ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DDA
 * Callers:
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x100D6DAB (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerI.c)
 *     ?DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025CE7B (-DisableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewM.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1025CED7 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QAEJPAUIViewWrapper@ViewMa.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

void *__thiscall ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(_DWORD *this, int a2, int a3)
{
  int v4; // edi
  void *v5; // eax
  void *v6; // esi
  HWND v8; // eax
  UINT v9; // [esp-Ch] [ebp-1Ch]
  unsigned int v10; // [esp-8h] [ebp-18h]
  LPARAM v11; // [esp+0h] [ebp-10h]
  int v12; // [esp+8h] [ebp-8h]

  v4 = a3;
  if ( !a3 )
  {
    v8 = ExperienceManagerUtils::WindowFromViewWrapper((ExperienceManagerUtils *)0x10, 0);
    PostMessageW(v8, v9, v10, v11);
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)a2 + 196))(*(_DWORD *)(*(_DWORD *)a2 + 196), a2, a3);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
      v5,
      v11,
      (const char *)HIDWORD(v11),
      v12);
    return v6;
  }
  else
  {
    if ( a3 == 5 )
      v4 = 4;
    this[1] = v4;
    return 0;
  }
}
