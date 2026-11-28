/*
 * XREFs of ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x6995B0AC
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ @ 0x69A7B3B6 (-_DoNotificationUI@CLowDiskSpaceUI@@AAEXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z @ 0x69A7CAE3 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z @ 0x69A7CFCB (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AAEJT_ULARGE_INTEGER@@0PAKPAH@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YG_NXZ @ 0x69BE5111 (-HasLauncherAlreadyInitialized@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge SHRegGetFILETIME@<eax>(
        const WCHAR *a1@<edx>,
        HKEY a2@<ecx>,
        const WCHAR *lpValue,
        _DWORD *pvData,
        const unsigned __int16 *a5,
        struct _FILETIME *a6)
{
  int result; // eax
  bool v7; // sf
  DWORD pcbData; // [esp+Ch] [ebp-8h] BYREF

  pcbData = 8;
  result = RegGetValueW(a2, a1, lpValue, 8u, 0, pvData, &pcbData);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( v7 )
    goto LABEL_4;
  if ( pcbData != 8 )
    result = -2147467259;
  if ( result < 0 )
  {
LABEL_4:
    *pvData = 0;
    pvData[1] = 0;
  }
  return result;
}
