/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@CInputDialExperienceManager@@UAGJ_KPAE@Z @ 0x10290CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z @ 0x102A2377 (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@PA_N@Z.c)
 */

void *__stdcall CInputDialExperienceManager::SelectPreviouslyActiveMenuItem(
        CInputDialExperienceManager *this,
        unsigned __int64 a2,
        unsigned __int8 *a3)
{
  InputDialMenuStateModel *v3; // ecx
  void *active; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = (InputDialMenuStateModel *)*((_DWORD *)this + 65);
  HIBYTE(v8) = 0;
  active = (void *)InputDialMenuStateModel::SelectPreviouslyActiveMenuItem(v3, (HWND)a2, (bool *)&v8 + 3);
  v5 = active;
  if ( (int)active >= 0 )
  {
    *a3 = HIBYTE(v8);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      565,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      active,
      v7,
      v8,
      savedregs);
    return v5;
  }
}
