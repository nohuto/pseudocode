/*
 * XREFs of ?GetNCBAvailableEntries@@YGIXZ @ 0x103E81AC
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395 (-GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBG.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall GetNCBAvailableEntries()
{
  HMODULE Library; // eax
  FARPROC InternalGetRtcSlotInformation; // esi
  int v3; // [esp+4h] [ebp-4h] BYREF

  Library = (HMODULE)hFile;
  v3 = 3;
  if ( hFile || (Library = LoadLibraryExW(L"iphlpapi.dll", 0, 0x800u), (hFile = Library) != 0) )
  {
    InternalGetRtcSlotInformation = (FARPROC)dword_10441974;
    if ( dword_10441974 )
    {
LABEL_7:
      ((void (__thiscall *)(FARPROC, int *, _DWORD, _DWORD))InternalGetRtcSlotInformation)(
        InternalGetRtcSlotInformation,
        &v3,
        0,
        0);
      return v3;
    }
    InternalGetRtcSlotInformation = GetProcAddress(Library, "InternalGetRtcSlotInformation");
    dword_10441974 = (wil::TraceLoggingProvider *)InternalGetRtcSlotInformation;
  }
  else
  {
    InternalGetRtcSlotInformation = (FARPROC)dword_10441974;
  }
  if ( InternalGetRtcSlotInformation )
    goto LABEL_7;
  return v3;
}
