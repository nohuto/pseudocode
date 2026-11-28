/*
 * XREFs of ?IsSlow@CMtPtRemote@@UAEHXZ @ 0x69C52390
 * Callers:
 *     <none>
 * Callees:
 *     ?_CalcPathSpeed@CMtPtRemote@@AAEXXZ @ 0x69C52461 (-_CalcPathSpeed@CMtPtRemote@@AAEXXZ.c)
 */

BOOL __thiscall CMtPtRemote::IsSlow(CMtPtRemote *this)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)this + 143);
  if ( !v2 )
  {
    CMtPtRemote::_CalcPathSpeed(this);
    v2 = *((_DWORD *)this + 143);
  }
  return v2 && v2 <= 0x190;
}
