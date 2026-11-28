/*
 * XREFs of ?SelectMenuItem@CInputDialExperienceManager@@UAEJH@Z @ 0x10290C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z @ 0x1029157C (-SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z.c)
 */

void *__thiscall CInputDialExperienceManager::SelectMenuItem(CInputDialExperienceManager *this, int a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    161,
    "SelectMenuItem: index=%d",
    a2);
  v3 = (void *)CInputDialExperienceManager::SendReactivateEvent(
                 (CInputDialExperienceManager *)((char *)this - 56),
                 L"SelectItem",
                 a2);
  v4 = v3;
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3,
      v6,
      v7,
      savedregs);
  return v4;
}
