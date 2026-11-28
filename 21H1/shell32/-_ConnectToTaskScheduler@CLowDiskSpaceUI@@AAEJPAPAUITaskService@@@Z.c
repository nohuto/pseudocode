/*
 * XREFs of ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AAEJPAPAUITaskService@@@Z @ 0x69A7B305
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7CEB6 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A53627 (-SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CLowDiskSpaceUI::_ConnectToTaskScheduler@<eax>(
        int a1@<ebx>,
        int a2@<ebp>,
        struct ITaskService **a3)
{
  _DWORD *v4; // eax
  HRESULT v5; // esi
  int v6; // eax
  _DWORD *v7; // ecx
  int v8; // eax
  const struct _GUID *v10; // [esp-34h] [ebp-34h]
  void **v11; // [esp-30h] [ebp-30h]

  v4 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a2 - 32) = v4;
  *(_DWORD *)(a2 - 24) = 0;
  *v4 = 0;
  *(_DWORD *)(a2 - 4) = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 24));
  v5 = SHExtCoCreateFromRegKey(
         L"TaskScheduler",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         &_GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         (LPVOID *)(a2 - 24),
         v10,
         v11);
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)(a2 - 24);
    *(_DWORD *)(a2 - 28) = *(_DWORD *)(*(_DWORD *)v6 + 40);
    v5 = (*(int (__stdcall **)(int, unsigned int, _DWORD, _DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD, unsigned int, _DWORD, _DWORD, _DWORD))(a2 - 28))(
           v6,
           VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data2,
           *(_DWORD *)VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4[4],
           VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data2,
           *(_DWORD *)VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4[4],
           VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data2,
           *(_DWORD *)VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4[4],
           VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data1,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data2,
           *(_DWORD *)VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4,
           *(_DWORD *)&VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN.Data4[4]);
    if ( v5 >= 0 )
    {
      v7 = *(_DWORD **)(a2 - 32);
      v8 = *(_DWORD *)(a2 - 24);
      *(_DWORD *)(a2 - 24) = 0;
      *v7 = v8;
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)(a2 - 24));
  return v5;
}
