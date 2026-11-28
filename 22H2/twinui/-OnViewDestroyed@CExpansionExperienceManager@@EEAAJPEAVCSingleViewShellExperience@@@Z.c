/*
 * XREFs of ?OnViewDestroyed@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180205640
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x180231324 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnViewDestroyed(
        CExpansionExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CExpansionExperienceManager *)((char *)this + 216));
  return 0LL;
}
