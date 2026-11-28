/*
 * XREFs of ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UAGJPAUIApplicationViewCompatiblityNotification@@PAK@Z @ 0x10110A20
 * Callers:
 *     ?SubscribeToServices@COverrideScaling@@UAGJPAUIServiceProvider@@@Z @ 0x10110840 (-SubscribeToServices@COverrideScaling@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 8, a2, a3);
}
