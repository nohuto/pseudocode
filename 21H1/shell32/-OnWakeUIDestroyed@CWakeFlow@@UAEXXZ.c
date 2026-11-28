/*
 * XREFs of ?OnWakeUIDestroyed@CWakeFlow@@UAEXXZ @ 0x69C428C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CWakeFlow::OnWakeUIDestroyed(HANDLE *this)
{
  if ( this[6] )
    SetEvent(this[6]);
}
