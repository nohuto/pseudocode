/*
 * XREFs of ?_ComputeIdleStateFlags@CImmersiveSessionIdleDetector@@AAE?AW4SESSION_IDLE_STATE_FLAGS@@XZ @ 0x100CB215
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CImmersiveSessionIdleDetector::_ComputeIdleStateFlags(_BYTE *this)
{
  int result; // eax

  result = 0;
  if ( !this[66] )
  {
    result = this[62] != 0 ? 2 : 0;
    if ( this[63] )
      result |= 4u;
    if ( this[61] )
      result |= 1u;
    if ( this[64] )
      return result | 8;
  }
  return result;
}
