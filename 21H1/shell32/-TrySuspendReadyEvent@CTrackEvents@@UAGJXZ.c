/*
 * XREFs of ?TrySuspendReadyEvent@CTrackEvents@@UAGJXZ @ 0x69CBB450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTrackEvents::TrySuspendReadyEvent(CTrackEvents *this)
{
  int *v1; // eax
  int v2; // edi
  int v3; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  v1 = (int *)*((_DWORD *)this + 1);
  v2 = -2147467259;
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( !v3 || *((_DWORD *)this + 11) == 1 || *((_DWORD *)this + 11) == 2 )
  {
    *((_DWORD *)this + 11) = 1;
    v2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  return v2;
}
