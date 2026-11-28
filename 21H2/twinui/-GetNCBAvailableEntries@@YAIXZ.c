/*
 * XREFs of ?GetNCBAvailableEntries@@YAIXZ @ 0x18041BE44
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x180294E1C (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18041B144 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18041C118 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x18041CE48 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 GetNCBAvailableEntries(void)
{
  HMODULE v0; // rcx
  FARPROC ProcAddress; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = qword_1805C62A8;
  v3 = 3;
  if ( qword_1805C62A8
    || (qword_1805C62A8 = LoadLibraryExW(L"iphlpapi.dll", 0LL, 0x800u), (v0 = qword_1805C62A8) != 0LL) )
  {
    ProcAddress = (FARPROC)qword_1805C62B0;
    if ( qword_1805C62B0 )
    {
LABEL_7:
      ((void (__fastcall *)(unsigned int *, _QWORD, _QWORD))ProcAddress)(&v3, 0LL, 0LL);
      return v3;
    }
    ProcAddress = GetProcAddress(v0, "InternalGetRtcSlotInformation");
    qword_1805C62B0 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (FARPROC)qword_1805C62B0;
  }
  if ( ProcAddress )
    goto LABEL_7;
  return v3;
}
