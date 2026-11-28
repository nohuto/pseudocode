/*
 * XREFs of ?UnregisterForSettingChange@CImmersiveSettingsCache@@UAGJK@Z @ 0x10356D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QAEJK@Z @ 0x100A87B5 (-Unregister@CGITRegistrationList@@QAEJK@Z.c)
 */

int __stdcall CImmersiveSettingsCache::UnregisterForSettingChange(RTL_SRWLOCK *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister(this + 7, a2);
}
