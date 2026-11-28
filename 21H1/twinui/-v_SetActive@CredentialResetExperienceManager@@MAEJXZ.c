/*
 * XREFs of ?v_SetActive@CredentialResetExperienceManager@@MAEJXZ @ 0x102FF200
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z @ 0x1009F1A3 (-s_ReportRunning@CredentialResetExperienceManager@@CGX_N@Z.c)
 */

int __thiscall CredentialResetExperienceManager::v_SetActive(CredentialResetExperienceManager *this)
{
  CredentialResetExperienceManager::s_ReportRunning(1u);
  return 0;
}
