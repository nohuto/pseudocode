/*
 * XREFs of ?ShouldActivateWithTimeoutsDisabled@CHostedApplicationActivationManager@@UAGJPAH@Z @ 0x101B6000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostedApplicationActivationManager::ShouldActivateWithTimeoutsDisabled(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = (*((_DWORD *)this + 22) >> 1) & 1;
  return 0;
}
