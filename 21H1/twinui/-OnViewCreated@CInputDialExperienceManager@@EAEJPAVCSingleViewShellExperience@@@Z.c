/*
 * XREFs of ?OnViewCreated@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102900E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025B9FE (-WindowFromViewWrapper@ExperienceManagerUtils@@YGPAUHWND__@@PAUIViewWrapper@ViewManagerInterop@S.c)
 */

int __thiscall CInputDialExperienceManager::OnViewCreated(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  HWND v3; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    238,
    "OnViewCreated");
  v3 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((_DWORD ***)a2 + 3));
  if ( !v3 || SetPropW(v3, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
  {
    *((_BYTE *)this + 272) = 0;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      761,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (void *)0x80004005,
      v5,
      v6,
      savedregs);
    return -2147467259;
  }
}
