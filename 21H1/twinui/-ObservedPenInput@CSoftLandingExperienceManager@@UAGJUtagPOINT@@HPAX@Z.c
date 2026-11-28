/*
 * XREFs of ?ObservedPenInput@CSoftLandingExperienceManager@@UAGJUtagPOINT@@HPAX@Z @ 0x10249630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?OnRawInput@CSoftLandingExperienceManager@@AAEJXZ @ 0x10249851 (-OnRawInput@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z @ 0x1024A42E (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AAEJUtagPOINT@@@Z.c)
 */

void *__stdcall CSoftLandingExperienceManager::ObservedPenInput(
        CSoftLandingExperienceManager *this,
        struct tagPOINT a2,
        int a3,
        void *a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a3 )
    return 0;
  CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
    (CSoftLandingExperienceManager *)((char *)this - 16),
    a2);
  v4 = (void *)CSoftLandingExperienceManager::OnRawInput((CSoftLandingExperienceManager *)((char *)this - 16));
  v5 = v4;
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    701,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v4,
    v7,
    v8,
    savedregs);
  return v5;
}
