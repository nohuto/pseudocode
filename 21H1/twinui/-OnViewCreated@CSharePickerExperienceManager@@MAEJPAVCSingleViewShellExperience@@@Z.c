/*
 * XREFs of ?OnViewCreated@CSharePickerExperienceManager@@MAEJPAVCSingleViewShellExperience@@@Z @ 0x1024CE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 *     ?SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z @ 0x1025D9A6 (-SetPosition@CSingleViewShellExperience@@QAEJPBUtagRECT@@@Z.c)
 */

int __thiscall CSharePickerExperienceManager::OnViewCreated(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v2; // esi
  int v3; // edx
  HWND v5; // eax
  ExperienceManagerUtils *v6; // [esp+0h] [ebp-8h]
  char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_DWORD *)a2 + 3) )
  {
    v2 = CSingleViewShellExperience::SetPosition(a2, (const struct tagRECT *)((char *)this + 24));
    if ( v2 < 0 )
    {
      v3 = 308;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        v3,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (void *)v2,
        (unsigned int)v6,
        v7,
        savedregs);
      return v2;
    }
  }
  v5 = ExperienceManagerUtils::WindowFromViewWrapper(
         v6,
         (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v7);
  if ( v5 && !SetPropW(v5, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
  {
    v2 = -2147467259;
    v3 = 320;
    goto LABEL_4;
  }
  return 0;
}
