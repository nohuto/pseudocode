/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x698F4AAB
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x699664DE (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

struct CVolume *__usercall CMtPtLocal::_GetVolumeByMtPt@<eax>(int a1@<ecx>, int a2@<ebx>)
{
  PVOID Ptr; // esi
  int v4; // ecx
  _DWORD *v5; // ebx
  int v6; // ebx
  int i; // edi
  int v8; // eax
  INT_PTR v10; // [esp-8h] [ebp-78h]
  WCHAR String2[50]; // [esp+8h] [ebp-68h] BYREF

  Ptr = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 676)
    && GetVolumeNameForVolumeMountPointWithTimeout(a1, String2, v4) )
  {
    HIDWORD(v10) = a2;
    v5 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 128);
    v6 = v5 ? *v5 : 0;
    for ( i = 0; i < v6; ++i )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint();
      LODWORD(v10) = i;
      Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v8 + 128), v10);
      if ( Ptr )
      {
        if ( !lstrcmpiW(*((LPCWSTR *)Ptr + 1), String2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)Ptr + 33);
          return (struct CVolume *)Ptr;
        }
        Ptr = 0;
      }
    }
  }
  return (struct CVolume *)Ptr;
}
