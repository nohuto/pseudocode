/*
 * XREFs of ?_DurationFromNow@CLowDiskSpaceUI@@AAE_KABU_FILETIME@@@Z @ 0x69A7C8BE
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AAE?AW4LOWDISK_STATE@@H@Z @ 0x6995A488 (-_GetCurrentState@CLowDiskSpaceUI@@AAE-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int64 __thiscall CLowDiskSpaceUI::_DurationFromNow(CLowDiskSpaceUI *this, const struct _FILETIME *a2)
{
  __int64 v2; // kr00_8
  __int64 v3; // rax
  DWORD dwLowDateTime; // [esp+10h] [ebp-10h]
  _FILETIME SystemTimeAsFileTime; // [esp+14h] [ebp-Ch] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = a2->dwLowDateTime;
  v2 = (__int64)*a2;
  if ( SystemTimeAsFileTime.dwHighDateTime < a2->dwHighDateTime
    || SystemTimeAsFileTime.dwHighDateTime <= HIDWORD(v2) && SystemTimeAsFileTime.dwLowDateTime <= (unsigned int)v2 )
  {
    return 0LL;
  }
  LODWORD(v3) = 0;
  HIDWORD(v3) = (SystemTimeAsFileTime.dwLowDateTime - __PAIR64__(a2->dwHighDateTime, 0) - dwLowDateTime) >> 32;
  return __PAIR64__(SystemTimeAsFileTime.dwHighDateTime, SystemTimeAsFileTime.dwLowDateTime - dwLowDateTime) + v3;
}
