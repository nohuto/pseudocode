/*
 * XREFs of ?_OnChangeNotify@CWakeFlow@@AAEXIJ@Z @ 0x69C42F1A
 * Callers:
 *     ?v_WndProc@CWakeFlow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C43200 (-v_WndProc@CWakeFlow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A2DC (-GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

void __thiscall CWakeFlow::_OnChangeNotify(CWakeFlow *this, HANDLE hChange, DWORD dwProcId)
{
  HANDLE v4; // edi
  LPITEMIDLIST *pppidl; // [esp+8h] [ebp-8h] BYREF
  LONG plEvent; // [esp+Ch] [ebp-4h] BYREF

  v4 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( GetHomeGroupComputerStatusOnBgThread(
           *((const unsigned __int16 **)this + 8),
           (enum HOMEGROUP_COMPUTER_STATE *)&plEvent) >= 0
      && (plEvent & 1) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 6) + 24),
        *((_DWORD *)this + 6));
    }
    SHChangeNotification_Unlock(v4);
  }
}
