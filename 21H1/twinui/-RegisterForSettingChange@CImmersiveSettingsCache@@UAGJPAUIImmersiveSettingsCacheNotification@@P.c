/*
 * XREFs of ?RegisterForSettingChange@CImmersiveSettingsCache@@UAGJPAUIImmersiveSettingsCacheNotification@@PAK@Z @ 0x10124CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z @ 0x100BDE90 (-Register@CGITRegistrationList@@QAEJPAUIUnknown@@PAK@Z.c)
 */

IUnknown *__stdcall CImmersiveSettingsCache::RegisterForSettingChange(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 7, a2, a3);
}
