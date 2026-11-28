/*
 * XREFs of ?DestroyView@CInputDialExperienceManager@@UAEJXZ @ 0x1028E930
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 */

void *__thiscall CInputDialExperienceManager::DestroyView(CInputDialExperienceManager *this)
{
  return CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 8));
}
