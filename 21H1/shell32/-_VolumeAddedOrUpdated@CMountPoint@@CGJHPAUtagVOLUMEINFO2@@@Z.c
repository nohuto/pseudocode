/*
 * XREFs of ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68
 * Callers:
 *     ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110 (-_EventProc@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 *     ?GetLabel@CVolume@@QAEJPAGK@Z @ 0x69975EEE (-GetLabel@CVolume@@QAEJPAGK@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z @ 0x69975F37 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CGJPBUtagVOLUMEINFO2@@@Z @ 0x69976407 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CGJPBUtagVOLUMEINFO2@@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z @ 0x699764E5 (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CGJPBGPAPAVCVolume@@PAU_DPA@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CGXPAUtagVOLUMEINFO2@@PAGK@Z @ 0x69C22161 (-_CreateEventForVolumeArrival@CMountPoint@@CGXPAUtagVOLUMEINFO2@@PAGK@Z.c)
 */

int __thiscall CMountPoint::_VolumeAddedOrUpdated(struct tagVOLUMEINFO2 *this)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  const unsigned __int16 *v3; // eax
  struct _DPA *v4; // ebx
  int v5; // eax
  unsigned __int16 *Ptr; // eax
  _RTL_CRITICAL_SECTION *v7; // eax
  int v8; // ecx
  HANDLE v10; // eax
  void *v11; // ebx
  INT_PTR v12; // [esp-4h] [ebp-86Ch]
  struct tagVOLUMEINFO2 *v13; // [esp+0h] [ebp-868h]
  struct _DPA *v14; // [esp+4h] [ebp-864h]
  CMountPoint *v16; // [esp+18h] [ebp-850h]
  int v17; // [esp+20h] [ebp-848h]
  int VolumeFromVOLUMEINFO2; // [esp+24h] [ebp-844h]
  struct _DPA *v19; // [esp+28h] [ebp-840h]
  int i; // [esp+28h] [ebp-840h]
  _BYTE v21[16]; // [esp+30h] [ebp-838h] BYREF
  WCHAR Name[260]; // [esp+450h] [ebp-418h] BYREF
  WCHAR dwItem1[262]; // [esp+658h] [ebp-210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_VolumeAddedOrUpdated_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  if ( this )
    CMountPoint::_CreateEventForVolumeArrival(this, (unsigned __int16 *)HIDWORD(v12), (unsigned int)v14);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  v3 = (const unsigned __int16 *)DPA_Create(4);
  v4 = (struct _DPA *)v3;
  VolumeFromVOLUMEINFO2 = -2147024882;
  v19 = (struct _DPA *)v3;
  if ( v3 )
  {
    VolumeFromVOLUMEINFO2 = CMtPtLocal::_GetAndRemoveVolumeAndItsMtPts(v3, (struct CVolume **)HIDWORD(v12), v14);
    if ( VolumeFromVOLUMEINFO2 >= 0 )
    {
      CMtPtLocal::_UpdateVolumeRegInfo2((const struct tagVOLUMEINFO2 *)HIDWORD(v12));
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(v13, (struct CVolume **)v14);
    }
  }
  if ( this )
  {
    v10 = OpenEventW(0x1F0003u, 0, Name);
    v11 = v10;
    if ( v10 )
    {
      SetEvent(v10);
      CloseHandle(v11);
    }
    v4 = v19;
  }
  if ( VolumeFromVOLUMEINFO2 >= 0 )
  {
    if ( v4 )
    {
      v5 = 0;
      v17 = *(_DWORD *)v4;
      for ( i = 0; v5 < v17; i = v5 )
      {
        LODWORD(v12) = v5;
        Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(v4, v12);
        v16 = (CMountPoint *)Ptr;
        if ( Ptr )
        {
          if ( StringCchCopyW(260, (char *)dwItem1, Ptr + 16, HIDWORD(v12), (const unsigned __int16 *)v14) >= 0 )
          {
            CMtPtLocal::_CreateMtPtLocalWithVolume(dwItem1, 0);
            SHChangeNotify(0x20000, 5u, dwItem1, dwItem1);
          }
          CMountPoint::Release(v16);
        }
        v5 = i + 1;
      }
    }
    CVolume::Release(0);
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v7 + 1);
  if ( v4 )
    DPA_Destroy(v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v8,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_VolumeAddedOrUpdated_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return VolumeFromVOLUMEINFO2;
}
