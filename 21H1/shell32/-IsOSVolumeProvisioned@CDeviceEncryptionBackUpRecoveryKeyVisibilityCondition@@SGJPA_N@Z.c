/*
 * XREFs of ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SGJPA_N@Z @ 0x69AFC976
 * Callers:
 *     ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF84B0 (-Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH.c)
 *     ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@@PAH@Z @ 0x69AF8510 (-Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UAGJPAUINamedPropertyStore@.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z @ 0x69936624 (-GetLocalMountPoint@CMountPoint@@QAEJPAPAVCMtPtLocal@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??B?$ComPtrRef@V?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAVCMtPtLocal@@XZ @ 0x69A0DB23 (--B-$ComPtrRef@V-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAVCMtPtLocal.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     _WPP_SF_l@20 @ 0x69B09C8F (_WPP_SF_l@20.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ @ 0x69B572DF (-IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QAEHXZ @ 0x69B572F6 (-IsBitLockerInitialized@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerPreProvisioned@CMtPtLocal@@QAEHXZ @ 0x69B57341 (-IsBitLockerPreProvisioned@CMtPtLocal@@QAEHXZ.c)
 */

int __thiscall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(char *this)
{
  UINT SystemWindowsDirectoryW; // eax
  signed int LastError; // eax
  signed int LocalMountPoint; // edi
  bool v5; // sf
  int MountPoint; // eax
  CMountPoint *v7; // esi
  struct CMtPtLocal **v8; // eax
  _DWORD *v9; // edx
  CMtPtLocal *v10; // ecx
  size_t v12; // [esp-4h] [ebp-238h]
  CMountPoint **v13; // [esp+10h] [ebp-224h] BYREF
  CMountPoint *v14; // [esp+14h] [ebp-220h] BYREF
  CMtPtLocal *v15; // [esp+18h] [ebp-21Ch] BYREF
  WCHAR Buffer[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v17; // [esp+230h] [ebp-4h]

  v15 = 0;
  LODWORD(v12) = 520;
  v17 = 0;
  memset(Buffer, 0, v12);
  *this = 0;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
      goto LABEL_14;
    LocalMountPoint = -2147024785;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_30;
    WPP_SF_d(
      13,
      (int)WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      111);
  }
  else
  {
    LastError = GetLastError();
    LocalMountPoint = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      LocalMountPoint = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      LocalMountPoint = -2147467259;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        12,
        (int)WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        LocalMountPoint);
  }
  if ( LocalMountPoint < 0 )
  {
LABEL_30:
    v10 = v15;
    goto LABEL_31;
  }
LABEL_14:
  v14 = 0;
  LOBYTE(v17) = 1;
  MountPoint = CMountPoint::GetMountPoint((int)Buffer, (CVolume *)1, &v14);
  v7 = v14;
  LocalMountPoint = MountPoint;
  if ( MountPoint < 0
    || (v13 = &v15,
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMtPtLocal>>::operator CMtPtLocal * *(&v13),
        LocalMountPoint = CMountPoint::GetLocalMountPoint(v7, v8),
        LocalMountPoint < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(
        14,
        (int)WPP_c576b4d0fe6538aadb82dd9f96ffc3a7_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        Buffer,
        LocalMountPoint);
  }
  if ( v7 )
    CMountPoint::Release(v7);
  if ( LocalMountPoint < 0 )
    goto LABEL_30;
  if ( !v15 )
    return LocalMountPoint;
  if ( CMtPtLocal::IsBitLockerInitialized(v15)
    && !CMtPtLocal::IsBitLockerDecrypting(v10)
    && !CMtPtLocal::IsBitLockerPreProvisioned(v10) )
  {
    *this = 1;
    v9 = WPP_GLOBAL_Control;
  }
  if ( v9 != &WPP_GLOBAL_Control && (v9[7] & 8) != 0 )
  {
    WPP_SF_l(v9[4], v9[5], *this);
    goto LABEL_30;
  }
LABEL_31:
  if ( v10 )
  {
    v15 = 0;
    CMountPoint::Release(v10);
  }
  return LocalMountPoint;
}
