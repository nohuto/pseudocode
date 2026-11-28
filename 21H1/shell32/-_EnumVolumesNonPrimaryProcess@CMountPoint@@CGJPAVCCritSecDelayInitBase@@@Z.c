/*
 * XREFs of ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B935E0
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B934AA (-_EnumVolumes@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z @ 0x69B93B10 (-_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMountPoint::_EnumVolumesNonPrimaryProcess(_RTL_CRITICAL_SECTION *this)
{
  int v2; // ecx
  int v3; // esi
  PZZWSTR v4; // edi
  unsigned __int16 *v5; // esi
  CVolume *v7; // [esp+10h] [ebp-10h] BYREF
  PZZWSTR Buffer; // [esp+14h] [ebp-Ch] BYREF
  ULONG pulLen; // [esp+18h] [ebp-8h] BYREF

  if ( CM_Get_Device_Interface_List_Size_ExW(&pulLen, (LPGUID)&InterfaceClassGuid, 0, 0, 0) || pulLen <= 1 )
    return 1;
  v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v2, 64, pulLen, &Buffer);
  if ( v3 >= 0 )
  {
    v4 = Buffer;
    if ( CM_Get_Device_Interface_List_ExW((LPGUID)&InterfaceClassGuid, 0, Buffer, pulLen, 0, 0) )
    {
      v3 = 1;
    }
    else
    {
      v5 = v4;
      if ( *v4 )
      {
        do
        {
          if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 692) )
            break;
          if ( this )
            CCritSecDelayInitBase::Enter(this);
          if ( CMtPtLocal::_CreateVolumeFromReg(v5, (const unsigned __int16 *)&v7) >= 0 )
            CVolume::Release(v7);
          if ( this )
            LeaveCriticalSection(this);
          v5 += wcslen(v5) + 1;
        }
        while ( *v5 );
        v4 = Buffer;
      }
      v3 = 0;
    }
    LocalFree(v4);
  }
  return v3;
}
