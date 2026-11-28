/*
 * XREFs of ?ResetReadyEvent@CTrackEvents@@UAGJXZ @ 0x69CBB2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackEvents::ResetReadyEvent(CTrackEvents *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  if ( *((_DWORD *)this + 11) == 1 )
    *((_DWORD *)this + 11) = 2;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  return 0;
}
