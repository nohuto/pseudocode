/*
 * XREFs of ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z @ 0x6995B288 (-SHProcessMessagesUntilEvent@@YGKPAUHWND__@@PAXK@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z @ 0x69A7A8EC (-GetTaskSchedulerTask@@YGJPAUITaskService@@PBGPAPAUIRegisteredTask@@@Z.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z @ 0x69A7B305 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z.c)
 */

void __usercall CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait(int a1@<ebx>, int a2@<ebp>)
{
  int v3; // eax
  const unsigned __int16 *v4; // [esp-44h] [ebp-44h]
  void *v5; // [esp-44h] [ebp-44h]
  struct IRegisteredTask **v6; // [esp-40h] [ebp-40h]
  unsigned int v7; // [esp-40h] [ebp-40h]

  *(_DWORD *)(a2 - 32) = 0;
  *(_DWORD *)(a2 - 4) = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 32));
  if ( CLowDiskSpaceUI::_ConnectToTaskScheduler(a1, a2, (struct ITaskService **)(a2 - 32)) >= 0 )
  {
    *(_DWORD *)(a2 - 24) = 0;
    *(_BYTE *)(a2 - 4) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 24));
    if ( GetTaskSchedulerTask(*(int **)(a2 - 32), (struct ITaskService *)(a2 - 24), v4, v6) >= 0 )
    {
      *(_DWORD *)(a2 - 28) = 0;
      *(_BYTE *)(a2 - 4) = 2;
      if ( SHSysAllocString(0, (BSTR *)(a2 - 28)) >= 0 )
      {
        *(_DWORD *)(a2 - 40) = 0;
        *(_BYTE *)(a2 - 4) = 3;
        v3 = *(_DWORD *)(a2 - 24);
        *(_DWORD *)(a2 - 36) = v3;
        *(_DWORD *)(a2 - 44) = *(_DWORD *)(*(_DWORD *)v3 + 52);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 40));
        if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, int))(a2 - 44))(
               *(_DWORD *)(a2 - 44),
               *(_DWORD *)(a2 - 36),
               VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1,
               *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data2,
               *(_DWORD *)VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4,
               *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4[4],
               2,
               0,
               *(_DWORD *)(a2 - 28),
               a2 - 40) >= 0 )
        {
          *(_DWORD *)(a2 - 36) = 0;
          do
            SHProcessMessagesUntilEvent(0, (void **)0x1388, v5, v7);
          while ( (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a2 - 24) + 36))(
                    *(_DWORD *)(**(_DWORD **)(a2 - 24) + 36),
                    *(_DWORD *)(a2 - 24),
                    a2 - 36) >= 0
               && *(_DWORD *)(a2 - 36) != 3 );
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 40));
      }
      if ( *(_DWORD *)(a2 - 28) )
        SysFreeString(*(BSTR *)(a2 - 28));
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 24));
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 32));
}
