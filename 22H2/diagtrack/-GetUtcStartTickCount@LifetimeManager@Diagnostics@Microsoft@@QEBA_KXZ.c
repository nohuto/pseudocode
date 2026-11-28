/*
 * XREFs of ?GetUtcStartTickCount@LifetimeManager@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180141D10
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A3C2C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::LifetimeManager::GetUtcStartTickCount(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return *((_QWORD *)this + 311);
}
