/*
 * XREFs of ?ShouldActivateWithTimeoutsDisabled@CHostedApplicationActivationManager@@UEAAJPEAH@Z @ 0x18014E5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::ShouldActivateWithTimeoutsDisabled(
        CHostedApplicationActivationManager *this,
        int *a2)
{
  *a2 = (*((_DWORD *)this + 40) >> 1) & 1;
  return 0LL;
}
