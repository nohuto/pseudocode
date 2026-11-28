/*
 * XREFs of ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800F7250
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800B32E0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ @ 0x1800F738C (-IsBitLockerPremiumSKU@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1800F9FF0 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18010EEB8 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     ?IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ @ 0x18037320C (-IsBitLockerDecrypting@CMtPtLocal@@QEAAHXZ.c)
 *     ?IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ @ 0x180373230 (-IsBitLockerInitialized@CMtPtLocal@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool CControlPanelFolder::_IsBitLockerOrDeviceEncryptionSupported(void)
{
  bool v0; // di
  CMtPtLocal *v1; // rbx
  UINT SystemWindowsDirectoryW; // eax
  int MountPoint; // esi
  unsigned int Error; // eax
  int v6; // esi
  CPublishedItemsService *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  CMtPtLocal *v11; // rcx
  CMtPtLocal *v12; // [rsp+38h] [rbp-D0h] BYREF
  CMountPoint *v13; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v0 = 0;
  v1 = 0LL;
  v12 = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(Buffer, 0x104u);
  if ( !SystemWindowsDirectoryW )
  {
    Error = ResultFromKnownLastError();
    v6 = Error;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_17:
      if ( v6 < 0 )
        goto LABEL_9;
      goto LABEL_3;
    }
    v8 = 10LL;
    v9 = Error;
LABEL_16:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_740c669af689339ed81d23cc26f1582e_Traceguids, v9);
    goto LABEL_17;
  }
  if ( SystemWindowsDirectoryW > 0x104 )
  {
    v6 = -2147024785;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
      goto LABEL_9;
    }
    v8 = 11LL;
    v9 = 2147942511LL;
    goto LABEL_16;
  }
LABEL_3:
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13);
  MountPoint = CMountPoint::GetMountPoint((__int64)Buffer, 1u, &v13);
  if ( MountPoint < 0
    || (Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12),
        MountPoint = CMountPoint::GetLocalMountPoint(v13, &v12),
        v1 = v12,
        MountPoint < 0) )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_740c669af689339ed81d23cc26f1582e_Traceguids,
        (unsigned int)Buffer,
        MountPoint);
    }
  }
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v13);
  if ( MountPoint >= 0 && v1 )
  {
    if ( (unsigned int)CMtPtLocal::IsBitLockerPremiumSKU(v1) )
    {
      v0 = 1;
    }
    else
    {
      v10 = *((_QWORD *)v1 + 72);
      if ( v10 && (*(_BYTE *)(v10 + 76) & 0x10) != 0 && (unsigned int)CMtPtLocal::IsBitLockerInitialized(v1) )
        v0 = (unsigned int)CMtPtLocal::IsBitLockerDecrypting(v11) == 0;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
  return v0;
}
