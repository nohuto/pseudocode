/*
 * XREFs of ?_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x69976630
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z @ 0x699764E5 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CGJPBG@Z @ 0x69C228F2 (-_VolumeRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

LPCWSTR *__thiscall CMtPtLocal::_GetAndRemoveVolumeByID(const WCHAR *this)
{
  LPCWSTR *v1; // edi
  _RTL_CRITICAL_SECTION *v2; // eax
  int *v3; // ebx
  int v4; // ebx
  int i; // esi
  int v6; // eax
  LPCWSTR *Ptr; // eax
  int v8; // eax
  _RTL_CRITICAL_SECTION *v9; // eax
  INT_PTR v11; // [esp-4h] [ebp-14h]

  v1 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 128);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    LODWORD(v11) = i;
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 128), v11);
    v1 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[24], this) )
      {
        v8 = Global_WindowsStorage_Untyped_MountPoint();
        g_pfn_DPA_DeletePtr(*(HDPA *)(v8 + 128), i);
        break;
      }
      v1 = 0;
    }
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v9 + 1);
  return v1;
}
