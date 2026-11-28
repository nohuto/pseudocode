/*
 * XREFs of ?SetZBand@CInputDialExperienceManager@@AAEJXZ @ 0x10291921
 * Callers:
 *     ?OnViewUncloaked@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10290670 (-OnViewUncloaked@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z @ 0x100D7200 (-SetWindowBand@CSingleViewShellExperience@@QAEJW4ZBID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CInputDialExperienceManager::SetZBand(CInputDialExperienceManager *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( !*((_DWORD *)this + 19) )
    return 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    103,
    "SetZBand: %d",
    3);
  v2 = CSingleViewShellExperience::SetWindowBand((_DWORD **)this + 16, 3);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1641,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
