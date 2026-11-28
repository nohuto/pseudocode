/*
 * XREFs of ?OnMessage@CSharePickerExperienceManager@@UAGJIIJ@Z @ 0x1024CD80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ @ 0x1024DDFC (-TryDismissShareExperience@CSharePickerExperienceManager@@AAEJXZ.c)
 */

void *__stdcall CSharePickerExperienceManager::OnMessage(
        CSharePickerExperienceManager *this,
        unsigned int a2,
        CSharePickerExperienceManager *a3,
        void *a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  const char *v10; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( a2 != 1025 )
    return 0;
  if ( a3 != (CSharePickerExperienceManager *)((char *)this - 12) )
    return 0;
  if ( (int)a4 >= 0 )
    return 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    a4,
    v7,
    v9,
    savedregs);
  v4 = (void *)CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)((char *)this - 12));
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    297,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v4,
    v8,
    v10,
    savedregsa);
  return v5;
}
