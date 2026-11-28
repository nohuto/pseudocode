/*
 * XREFs of ?CancelAnimation@CInputDialExperienceManager@@UAEJXZ @ 0x1028E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z @ 0x1029157C (-SendReactivateEvent@CInputDialExperienceManager@@AAEJPBGH@Z.c)
 */

void *__thiscall CInputDialExperienceManager::CancelAnimation(CInputDialExperienceManager *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    246,
    "CancelAnimation");
  v2 = (void *)CInputDialExperienceManager::SendReactivateEvent(
                 (CInputDialExperienceManager *)((char *)this - 56),
                 L"CancelAnimation",
                 0);
  v3 = v2;
  if ( (int)v2 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1271,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v2,
    v5,
    v6,
    savedregs);
  return v3;
}
