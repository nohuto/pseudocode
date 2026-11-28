/*
 * XREFs of ?OnPriorityUnboostRequested@CInputDialExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x1028FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CInputDialExperienceManager::OnPriorityUnboostRequested(
        CInputDialExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v3; // ecx
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    219,
    "OnPriorityUnboostRequested");
  v3 = *((_DWORD *)this + 4);
  if ( !v3 )
    return 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 28))(
                 *(_DWORD *)(*(_DWORD *)v3 + 28),
                 *((_DWORD *)this + 4));
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    991,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4,
    v7,
    v8,
    savedregs);
  return v5;
}
