/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CG_NXZ @ 0x698F13EB
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 * Callees:
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QAEHXZ @ 0x698F14E5 (-IsBitLockerPremiumSKU@CMtPtLocal@@QAEHXZ.c)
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
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ @ 0x69B572DF (-IsBitLockerDecrypting@CMtPtLocal@@QAEHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QAEHXZ @ 0x69B572F6 (-IsBitLockerInitialized@CMtPtLocal@@QAEHXZ.c)
 */

char __stdcall CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported()
{
  char v0; // bl
  UINT SystemWindowsDirectoryW; // eax
  int MountPoint; // eax
  CMountPoint *v3; // esi
  int LocalMountPoint; // edi
  struct CMtPtLocal **v5; // eax
  CMtPtLocal *v6; // ecx
  signed int LastError; // eax
  signed int v9; // esi
  bool v10; // sf
  int v11; // eax
  size_t v12; // [esp-4h] [ebp-23Ch]
  CMtPtLocal **v13; // [esp+10h] [ebp-228h] BYREF
  CMountPoint *v14; // [esp+14h] [ebp-224h] BYREF
  CMtPtLocal *v15; // [esp+18h] [ebp-220h] BYREF
  WCHAR Buffer[268]; // [esp+1Ch] [ebp-21Ch] BYREF
  int v17; // [esp+234h] [ebp-4h]

  v0 = 0;
  v15 = 0;
  LODWORD(v12) = 520;
  v17 = 0;
  memset(Buffer, 0, v12);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( SystemWindowsDirectoryW )
  {
    if ( SystemWindowsDirectoryW <= 0x104 )
      goto LABEL_3;
    v9 = -2147024785;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_14:
      v6 = v15;
      goto LABEL_11;
    }
    WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), 111);
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    v10 = LastError < 0;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
      v10 = 1;
    }
    if ( !v10 )
      v9 = -2147467259;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v9);
  }
  if ( v9 < 0 )
    goto LABEL_14;
LABEL_3:
  v14 = 0;
  LOBYTE(v17) = 1;
  MountPoint = CMountPoint::GetMountPoint(Buffer, 1, &v14);
  v3 = v14;
  LocalMountPoint = MountPoint;
  if ( MountPoint < 0
    || (v13 = &v15,
        v5 = (struct CMtPtLocal **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMtPtLocal>>::operator CMtPtLocal * *(&v13),
        LocalMountPoint = CMountPoint::GetLocalMountPoint(v3, v5),
        LocalMountPoint < 0) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), Buffer, LocalMountPoint);
  }
  if ( v3 )
    CMountPoint::Release(v3);
  if ( LocalMountPoint < 0 )
    goto LABEL_14;
  if ( !v15 )
    return v0;
  if ( CMtPtLocal::IsBitLockerPremiumSKU(v15)
    || (v11 = *((_DWORD *)v6 + 139)) != 0
    && (*(_BYTE *)(v11 + 64) & 0x10) != 0
    && CMtPtLocal::IsBitLockerInitialized(v6)
    && !CMtPtLocal::IsBitLockerDecrypting(v6) )
  {
    v0 = 1;
  }
LABEL_11:
  if ( v6 )
  {
    v15 = 0;
    CMountPoint::Release(v6);
  }
  return v0;
}
