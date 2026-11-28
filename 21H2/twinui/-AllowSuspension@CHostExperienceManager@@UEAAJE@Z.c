/*
 * XREFs of ?AllowSuspension@CHostExperienceManager@@UEAAJE@Z @ 0x1802077C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180071A70 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 */

__int64 __fastcall CHostExperienceManager::AllowSuspension(CHostExperienceManager *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 360) = a2 != 0;
  v2 = CSingleViewShellExperience::NavigateView((__int64)this + 112, a2 != 0 ? 1 : 4);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x85,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
