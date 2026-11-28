/*
 * XREFs of ?OnViewUncloaking@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102906A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z @ 0x1025DB65 (-ShowBorder@CSingleViewShellExperience@@QAEJW4Border@1@W4ACCENT_STATE@@KPBUtagRECT@@@Z.c)
 */

int __thiscall CInputDialExperienceManager::OnViewUncloaking(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // ecx
  char v4; // al
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    106,
    "OnViewUncloaking");
  if ( *((_BYTE *)this + 304) )
  {
    v4 = *((_BYTE *)this + 305);
  }
  else
  {
    *((_WORD *)this + 152) = 1;
    v4 = 0;
  }
  if ( v4 )
  {
    v5 = CSingleViewShellExperience::ShowBorder((int)this + 20, 0, 2, v3, v3);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v5,
        v7,
        v8,
        savedregs);
  }
  return 0;
}
