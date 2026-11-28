/*
 * XREFs of ?Unlock@CWcmListener@@UEAAXXZ @ 0x1801E1170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWcmListener::Unlock(CWcmListener *this)
{
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
}
