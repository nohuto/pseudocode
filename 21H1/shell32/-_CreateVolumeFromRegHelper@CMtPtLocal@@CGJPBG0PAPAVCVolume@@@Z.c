/*
 * XREFs of ?_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69975B67
 * Callers:
 *     ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0 (-_NeedToRefresh@CMtPtLocal@@EAEHXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z @ 0x69975F37 (-_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CGJPAUtagVOLUMEINFO2@@PAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69B58253 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 */

int __userpurge CMtPtLocal::_CreateVolumeFromRegHelper@<eax>(
        int a1@<edx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CVolume **a4)
{
  const unsigned __int16 *v4; // esi
  int VolumeFromVOLUMEINFO2; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  unsigned __int16 *v11; // [esp+0h] [ebp-2Ch]
  void **v12; // [esp+4h] [ebp-28h]
  struct CVolume **v13; // [esp+4h] [ebp-28h]
  HLOCAL hMem; // [esp+14h] [ebp-18h] BYREF
  unsigned __int16 *v16; // [esp+18h] [ebp-14h]
  int v17; // [esp+1Ch] [ebp-10h] BYREF
  int v18; // [esp+20h] [ebp-Ch] BYREF
  int v19; // [esp+24h] [ebp-8h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 0;
  v16 = a2;
  v19 = 3542;
  if ( CTLocalAllocPolicy::Alloc(64, (void *)0xDD6, &hMem, v10, v12) < 0 )
    return CMtPtLocal::_CreateVolumeFromGUIDOnly(v4, v11, v13);
  VolumeFromVOLUMEINFO2 = -2147467259;
  v6 = Global_WindowsStorage_Untyped_MountPoint();
  if ( (*(int (__thiscall **)(int, int, const wchar_t *, HLOCAL, int *))(*(_DWORD *)(v6 + 868) + 44))(
         v6 + 868,
         a1,
         L"Data",
         hMem,
         &v19)
    && *(_DWORD *)hMem == 3542 )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    v18 = 4;
    v8 = (*(int (__thiscall **)(int, int, const wchar_t *, int *, int *))(*(_DWORD *)(v7 + 868) + 44))(
           v7 + 868,
           a1,
           L"Generation",
           &v17,
           &v18);
    v4 = v16;
    if ( v8 )
    {
      VolumeFromVOLUMEINFO2 = CMtPtLocal::_CreateVolumeFromVOLUMEINFO2((struct tagVOLUMEINFO2 *)v11, v13);
      if ( VolumeFromVOLUMEINFO2 >= 0 )
        *(_DWORD *)(*(_DWORD *)v4 + 12) = v17;
    }
  }
  else
  {
    v4 = v16;
  }
  LocalFree(hMem);
  if ( VolumeFromVOLUMEINFO2 < 0 )
    return CMtPtLocal::_CreateVolumeFromGUIDOnly(v4, v11, v13);
  return VolumeFromVOLUMEINFO2;
}
