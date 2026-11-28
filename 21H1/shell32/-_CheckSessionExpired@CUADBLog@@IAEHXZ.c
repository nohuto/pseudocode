/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IAEHXZ @ 0x69917D85
 * Callers:
 *     ?AddUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69917F70 (-AddUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 *     ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD (-GarbageCollect@CUADBLog@@QAEXPAH@Z.c)
 *     ?SetUserTime@CUADBLog@@QAEJPBGKPAH@Z @ 0x69C978B6 (-SetUserTime@CUADBLog@@QAEJPBGKPAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IAEJXZ @ 0x69917DA9 (-_LoadSession@CUADBLog@@IAEJXZ.c)
 *     ?_ScheduleSnapR@CUADBLog@@IAEXXZ @ 0x69C97C88 (-_ScheduleSnapR@CUADBLog@@IAEXXZ.c)
 */

int __thiscall CUADBLog::_CheckSessionExpired(CUADBLog *this)
{
  int v2; // edi

  v2 = 0;
  CUADBLog::_LoadSession(this);
  if ( *((_DWORD *)this + 295) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR(this);
    return 1;
  }
  return v2;
}
