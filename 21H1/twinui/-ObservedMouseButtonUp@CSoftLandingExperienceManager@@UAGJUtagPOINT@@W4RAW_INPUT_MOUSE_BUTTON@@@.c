/*
 * XREFs of ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UAGJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x102495E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AAEJXZ @ 0x10249851 (-OnRawInput@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1024A42E (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z.c)
 */

void *__stdcall CSoftLandingExperienceManager::ObservedMouseButtonUp(int a1, struct tagPOINT a2, int a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a3 )
    return 0;
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable((CSoftLandingExperienceManager *)(a1 - 4), a2);
  v3 = (void *)CSoftLandingExperienceManager::OnRawInput((CSoftLandingExperienceManager *)(a1 - 4));
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    679,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
