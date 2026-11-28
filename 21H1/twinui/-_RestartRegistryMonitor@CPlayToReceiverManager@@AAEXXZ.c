/*
 * XREFs of ?_RestartRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x101165F5
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AAEJXZ @ 0x10116360 (-_Run@CPlayToReceiverManager@@AAEJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ @ 0x1033E280 (-NotifyRegKeyChange@CPlayToReceiverManager@@MAGJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CPlayToReceiverManager::_RestartRegistryMonitor(CPlayToReceiverManager *this)
{
  if ( *((_DWORD *)this + 7) && *((_DWORD *)this + 6) && *((_DWORD *)this + 8) )
  {
    ResetEvent(*((HANDLE *)this + 7));
    if ( !RegNotifyChangeKeyValue(*((HKEY *)this + 6), 1, (DWORD)&_ImageBase.e_cp, *((HANDLE *)this + 7), 1) )
      SetThreadpoolWait(*((PTP_WAIT *)this + 8), *((HANDLE *)this + 7), 0);
  }
}
