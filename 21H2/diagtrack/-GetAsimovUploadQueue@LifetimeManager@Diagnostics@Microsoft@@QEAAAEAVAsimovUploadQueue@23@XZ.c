/*
 * XREFs of ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18013D384
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A35CC (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::AsimovUploadQueue *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return (struct Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 249);
}
