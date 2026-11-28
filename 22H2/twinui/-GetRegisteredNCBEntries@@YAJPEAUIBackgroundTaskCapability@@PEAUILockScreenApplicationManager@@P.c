/*
 * XREFs of ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041A578
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180292BDC (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x1804195A4 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x18041B2A8 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002DD5C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180419DB4 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x18041A2A4 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041A6AC (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 */

__int64 __fastcall GetRegisteredNCBEntries(
        struct IBackgroundTaskCapability *a1,
        struct ILockScreenApplicationManager *a2,
        const unsigned __int16 *a3,
        struct REGISTERED_NCB_ENTRY **a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  void *v10; // rcx
  unsigned __int64 NCBAvailableEntries; // rdi
  int RegisteredNCBEntriesForType; // ebx
  struct REGISTERED_NCB_ENTRY *v13; // rsi
  struct REGISTERED_NCB_ENTRY *v15; // [rsp+88h] [rbp+20h] BYREF

  v5 = a5;
  *a4 = 0LL;
  *v5 = 0;
  NCBAvailableEntries = (unsigned int)GetNCBAvailableEntries();
  v15 = 0LL;
  if ( is_mul_ok(NCBAvailableEntries, 0x28uLL) )
  {
    RegisteredNCBEntriesForType = CTCoAllocPolicy::Alloc(v10, 1, 40 * NCBAvailableEntries, (void **)&v15);
    if ( RegisteredNCBEntriesForType >= 0 )
    {
      LODWORD(a5) = 0;
      v13 = v15;
      RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(1LL, a1, a2, a3, NCBAvailableEntries, v15, &a5);
      if ( RegisteredNCBEntriesForType >= 0 )
      {
        RegisteredNCBEntriesForType = GetRegisteredNCBEntriesForType(2LL, a1, a2, a3, NCBAvailableEntries, v13, &a5);
        if ( RegisteredNCBEntriesForType >= 0 )
        {
          v15 = 0LL;
          *v5 = (unsigned int)a5;
          *a4 = v13;
        }
      }
      FreeRegisteredNCBEntries((LPVOID **)&v15, NCBAvailableEntries);
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)RegisteredNCBEntriesForType;
}
