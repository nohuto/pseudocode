/*
 * XREFs of ?ResetReadyEvent@CTrackEvents@@UEAAJXZ @ 0x18053AF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrackEvents::ResetReadyEvent(CTrackEvents *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_DWORD *)this + 18) == 1 )
    *((_DWORD *)this + 18) = 2;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  return 0LL;
}
