/*
 * XREFs of ?IsTrackingEvents@CTrackEvents@@UAGHXZ @ 0x69CBB2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CTrackEvents::IsTrackingEvents(CTrackEvents *this)
{
  BOOL result; // eax
  int *v2; // ecx
  int v3; // ecx

  result = 0;
  if ( !*((_DWORD *)this + 11) )
  {
    v2 = (int *)*((_DWORD *)this + 1);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    return v3 > 0;
  }
  return result;
}
