/*
 * XREFs of ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x180360490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::UnregisterForSettingChange(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 6, a2);
}
