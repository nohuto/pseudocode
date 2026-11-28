/*
 * XREFs of ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800D67F8
 * Callers:
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18006DDB0 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050EBEC (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050F8EC (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18006DECC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18050FE4C (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::_CheckSessionExpired(CUADBLog *this)
{
  unsigned int v2; // edi

  v2 = 0;
  CUADBLog::_LoadSession(this);
  if ( *((_DWORD *)this + 311) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR(this);
    return 1;
  }
  return v2;
}
