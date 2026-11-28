/*
 * XREFs of ?CheckDiskSpace@CLowDiskSpaceUI@@QAEXXZ @ 0x6995A451
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YGKPAX@Z @ 0x6995A300 (-CheckDiskSpaceThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     ?Release@CLowDiskSpaceUI@@UAGKXZ @ 0x6995A3D0 (-Release@CLowDiskSpaceUI@@UAGKXZ.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 */

void __thiscall CLowDiskSpaceUI::CheckDiskSpace(CLowDiskSpaceUI *this)
{
  if ( CLowDiskSpaceUI::_GetCurrentState(this, 0) != 10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 1);
    if ( !SHQueueUserWorkItem(CLowDiskSpaceUI::s_ThreadProc, this, 0, 0, 0, 0, 0) )
      CLowDiskSpaceUI::Release(this);
  }
}
