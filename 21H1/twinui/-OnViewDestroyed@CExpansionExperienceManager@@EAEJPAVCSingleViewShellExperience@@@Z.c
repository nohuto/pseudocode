/*
 * XREFs of ?OnViewDestroyed@CExpansionExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x102575A0
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ @ 0x1025FDF7 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QAEXXZ.c)
 */

int __thiscall CExpansionExperienceManager::OnViewDestroyed(
        CExpansionExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CExpansionExperienceManager *)((char *)this + 164));
  return 0;
}
