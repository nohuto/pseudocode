/*
 * XREFs of ?_StopRegistryMonitor@CPlayToReceiverManager@@AAEXXZ @ 0x1033E9A5
 * Callers:
 *     ??1CPlayToReceiverManager@@MAE@XZ @ 0x1033DD1A (--1CPlayToReceiverManager@@MAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CPlayToReceiverManager::_StopRegistryMonitor(CPlayToReceiverManager *this)
{
  void *v2; // [esp-8h] [ebp-18h]
  _FILETIME pftTimeout; // [esp+8h] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 8) )
  {
    pftTimeout.dwHighDateTime = 0;
    v2 = (void *)*((_DWORD *)this + 7);
    pftTimeout.dwLowDateTime = 0;
    SetThreadpoolWait(*((PTP_WAIT *)this + 8), v2, &pftTimeout);
    *((_DWORD *)this + 8) = 0;
  }
  if ( *((_DWORD *)this + 6) )
  {
    RegCloseKey(*((HKEY *)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
  if ( *((_DWORD *)this + 7) )
  {
    CloseHandle(*((HANDLE *)this + 7));
    *((_DWORD *)this + 7) = 0;
  }
}
