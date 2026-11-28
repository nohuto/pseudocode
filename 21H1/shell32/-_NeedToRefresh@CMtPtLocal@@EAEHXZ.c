/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EAEHXZ @ 0x6996DEF0
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x698F4AAB (-_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69975B67 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z @ 0x699762CA (-_RemoveVolumeByGUID@CMtPtLocal@@CGXPBG@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x69976630 (-_GetAndRemoveVolumeByID@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  int v2; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  CVolume *v7; // eax
  CVolume *v8; // ecx
  _DWORD *v9; // eax
  struct CVolume *VolumeByMtPt; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-20h]
  struct CVolume **v15; // [esp+4h] [ebp-1Ch]
  struct CVolume **v16; // [esp+4h] [ebp-1Ch]
  int v18; // [esp+14h] [ebp-Ch] BYREF
  unsigned __int16 v19[2]; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    *(_DWORD *)v19 = 0;
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    v18 = 4;
    v4 = (*(int (__thiscall **)(int, int, const wchar_t *, unsigned __int16 *, int *))(*(_DWORD *)(v3 + 868) + 44))(
           v3 + 868,
           *(_DWORD *)(*((_DWORD *)this + 139) + 4) + 20,
           L"Generation",
           v19,
           &v18);
    v5 = *((_DWORD *)this + 139);
    *(_DWORD *)v19 &= -(v4 != 0);
    if ( *(_DWORD *)v19 == *(_DWORD *)(v5 + 12) )
      return v2;
    v7 = CMtPtLocal::_GetAndRemoveVolumeByID(v11);
    if ( v7 )
      CVolume::Release(v7);
    if ( CMtPtLocal::_CreateVolumeFromReg(v12, v15) < 0 && CMtPtLocal::_CreateVolumeFromReg(v13, v16) < 0 )
      return 1;
    v8 = this;
LABEL_8:
    CVolume::Release(v8);
    return 1;
  }
  v9 = (_DWORD *)*((_DWORD *)this + 139);
  if ( !v9 )
  {
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((int)this + 32, 0);
    if ( !VolumeByMtPt )
      return v2;
    v8 = VolumeByMtPt;
    goto LABEL_8;
  }
  if ( *v9 )
  {
    *(_DWORD *)v19 = 0;
    CMtPtLocal::_RemoveVolumeByGUID(v11);
    if ( CMtPtLocal::_CreateVolumeFromRegHelper(v19, v14, v15) >= 0 )
    {
      v8 = *(CVolume **)v19;
      goto LABEL_8;
    }
  }
  return v2;
}
