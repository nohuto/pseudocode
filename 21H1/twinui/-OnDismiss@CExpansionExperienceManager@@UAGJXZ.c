/*
 * XREFs of ?OnDismiss@CExpansionExperienceManager@@UAGJXZ @ 0x10257580
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 */

int __stdcall CExpansionExperienceManager::OnDismiss(CExpansionExperienceManager *this)
{
  CSingleViewShellExperience::DestroyView((CExpansionExperienceManager *)((char *)this + 16));
  return 0;
}
