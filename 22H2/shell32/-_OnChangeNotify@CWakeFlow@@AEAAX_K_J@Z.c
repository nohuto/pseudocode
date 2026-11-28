/*
 * XREFs of ?_OnChangeNotify@CWakeFlow@@AEAAX_K_J@Z @ 0x1804A5104
 * Callers:
 *     ?v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A54E0 (-v_WndProc@CWakeFlow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x1800BB380 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x1800C03E0 (SHChangeNotification_Unlock.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x1803B1FCC (-GetHomeGroupComputerStatusOnBgThread@@YAJPEBGPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

void __fastcall CWakeFlow::_OnChangeNotify(CWakeFlow *this, void *a2, DWORD a3)
{
  HANDLE v4; // rdi
  LPITEMIDLIST *pppidl; // [rsp+20h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+58h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  if ( v4 )
  {
    if ( (int)GetHomeGroupComputerStatusOnBgThread(
                *((const unsigned __int16 **)this + 7),
                (enum HOMEGROUP_COMPUTER_STATE *)&plEvent) >= 0
      && (plEvent & 1) != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 48LL))(*((_QWORD *)this + 5));
    }
    SHChangeNotification_Unlock(v4);
  }
}
