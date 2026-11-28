/*
 * XREFs of ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z @ 0x699764E5
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03 (-RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x69976630 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts@<eax>(
        struct CVolume **a1@<edx>,
        int a2@<ecx>,
        struct _DPA *a3,
        struct CVolume **a4,
        struct _DPA *a5)
{
  struct CVolume **v5; // ebx
  int v6; // esi
  _RTL_CRITICAL_SECTION *v7; // eax
  struct CVolume *v8; // eax
  unsigned int v9; // ebx
  int v10; // edi
  int v11; // eax
  int v12; // eax
  CMountPoint *v13; // ebx
  CDriveLetterCache *v14; // ecx
  struct CMountPoint **v15; // edi
  CMountPoint *v16; // ecx
  _RTL_CRITICAL_SECTION *v17; // eax
  int *v18; // ebx
  int v19; // ebx
  _RTL_CRITICAL_SECTION *v20; // eax
  _RTL_CRITICAL_SECTION *v21; // eax
  int v22; // ecx
  int v24; // eax
  CMountPoint *Ptr; // edi
  int v26; // eax
  INT_PTR v27; // [esp-4h] [ebp-34h]
  const unsigned __int16 *v28; // [esp+0h] [ebp-30h]
  struct CVolume *v30; // [esp+14h] [ebp-1Ch]
  unsigned int v31; // [esp+18h] [ebp-18h]
  _BYTE v32[16]; // [esp+1Ch] [ebp-14h] BYREF

  v5 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a2,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Start,
      a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  v6 = 0;
  *v5 = 0;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v7 + 1);
  v8 = CMtPtLocal::_GetAndRemoveVolumeByID(v28);
  v30 = v8;
  if ( !v8 )
    goto LABEL_22;
  v9 = 0;
  v10 = 0;
  v31 = 0;
  while ( 1 )
  {
    v11 = Global_WindowsStorage_Untyped_MountPoint() + 148;
    if ( v9 > 0x19 )
      goto LABEL_12;
    v12 = v10 + v11;
    if ( !v12 || !*(_DWORD *)v12 )
      goto LABEL_12;
    _InterlockedIncrement((volatile signed __int32 *)(*(_DWORD *)v12 + 28));
    v13 = *(CMountPoint **)v12;
    if ( *(_DWORD *)v12 )
      break;
LABEL_11:
    v9 = v31;
LABEL_12:
    ++v9;
    v10 += 20;
    v31 = v9;
    if ( v10 >= 520 )
      goto LABEL_18;
  }
  if ( *((struct CVolume **)v13 + 139) != v30 )
  {
    CMountPoint::Release(v13);
    goto LABEL_11;
  }
  v14 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 148);
  v15 = (struct CMountPoint **)((char *)v14 + 20 * v31);
  if ( v15 )
  {
    CDriveLetterCache::RemovePathLookupEntry(v14, 0, *v15);
    v16 = *v15;
    *v15 = 0;
    if ( v16 )
      CMountPoint::Release(v16);
  }
  DPA_InsertPtr(a3, 0x7FFFFFFF, v13);
LABEL_18:
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v17);
  v18 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 136);
  if ( v18 )
    v19 = *v18;
  else
    v19 = 0;
  if ( v19 > 0 )
  {
    do
    {
      v24 = Global_WindowsStorage_Untyped_MountPoint();
      LODWORD(v27) = v6;
      Ptr = (CMountPoint *)g_pfn_DPA_GetPtr(*(HDPA *)(v24 + 136), v27);
      if ( Ptr )
      {
        if ( *((struct CVolume **)Ptr + 139) == v30 )
        {
          v26 = Global_WindowsStorage_Untyped_MountPoint();
          g_pfn_DPA_DeletePtr(*(HDPA *)(v26 + 136), v6);
          if ( DPA_InsertPtr(a3, 0x7FFFFFFF, Ptr) == -1 )
            CMountPoint::Release(Ptr);
        }
      }
      ++v6;
    }
    while ( v6 < v19 );
  }
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v20);
  v8 = v30;
  v5 = a1;
LABEL_22:
  *v5 = v8;
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v21 + 1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v22,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_GetAndRemoveVolumeAndItsMtPts_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v32);
  return 0;
}
