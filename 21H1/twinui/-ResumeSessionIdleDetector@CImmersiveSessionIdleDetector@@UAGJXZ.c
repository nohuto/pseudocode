/*
 * XREFs of ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UAGJXZ @ 0x103BC990
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ @ 0x100CB173 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AAEJXZ.c)
 */

int __stdcall CImmersiveSessionIdleDetector::ResumeSessionIdleDetector(CImmersiveSessionIdleDetector *this)
{
  if ( *((_BYTE *)this + 22) )
  {
    *((_BYTE *)this + 22) = 0;
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify((CImmersiveSessionIdleDetector *)((char *)this - 44));
  }
  return 0;
}
