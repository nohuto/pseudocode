/*
 * XREFs of ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9 (-FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YGIXZ @ 0x103E81AC (-GetNCBAvailableEntries@@YGIXZ.c)
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 */

int __userpurge GetRegisteredNCBEntries@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IBackgroundTaskCapability *a3,
        struct ILockScreenApplicationManager *a4,
        unsigned __int16 *a5,
        struct REGISTERED_NCB_ENTRY **a6,
        unsigned int *a7)
{
  int NCBAvailableEntries; // ebx
  int RegisteredNCBEntriesForType; // esi
  int v9; // eax
  unsigned int v10; // edi
  unsigned int *v12; // [esp+0h] [ebp-1Ch]
  unsigned int v13; // [esp+0h] [ebp-1Ch]
  void **v14; // [esp+4h] [ebp-18h]
  void *v17; // [esp+14h] [ebp-8h] BYREF
  unsigned int v18; // [esp+18h] [ebp-4h] BYREF

  *(_DWORD *)a4 = 0;
  *(_DWORD *)a5 = 0;
  NCBAvailableEntries = GetNCBAvailableEntries();
  v18 = 0;
  RegisteredNCBEntriesForType = ULongLongToULong((int *)&v17, 20LL * (unsigned int)NCBAvailableEntries, v12);
  if ( RegisteredNCBEntriesForType >= 0 )
  {
    v9 = CTCoAllocPolicy::Alloc(1, v17, (void **)&v18, v13, v14);
    v10 = v18;
    RegisteredNCBEntriesForType = v9;
    if ( v9 >= 0 )
    {
      v17 = 0;
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(1, a2, a1, a3, NCBAvailableEntries, v18, &v17);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(2, a2, a1, a3, NCBAvailableEntries, v10, &v17);
        if ( RegisteredNCBEntriesForType >= 0 )
        {
          v18 = 0;
          *(_DWORD *)a4 = v10;
          *(_DWORD *)a5 = v17;
        }
      }
      FreeRegisteredNCBEntries((void **)&v18, NCBAvailableEntries);
    }
  }
  return RegisteredNCBEntriesForType;
}
