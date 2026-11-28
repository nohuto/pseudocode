/*
 * XREFs of ?IsShellExperience@CHostedApplicationActivationManager@@UAGJPAH@Z @ 0x101B59D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostedApplicationActivationManager::IsShellExperience(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = *((_BYTE *)this + 35) != 0;
  return 0;
}
