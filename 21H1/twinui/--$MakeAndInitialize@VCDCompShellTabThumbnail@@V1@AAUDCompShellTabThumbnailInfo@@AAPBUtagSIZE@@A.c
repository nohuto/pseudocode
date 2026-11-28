/*
 * XREFs of ??$MakeAndInitialize@VCDCompShellTabThumbnail@@V1@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCDCompShellTabThumbnail@@AAUDCompShellTabThumbnailInfo@@AAPBUtagSIZE@@AAPAUtagRECT@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x1022B9C2
 * Callers:
 *     ?CDCompShellTabThumbnail_CreateInstance@@YGJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x1022C949 (-CDCompShellTabThumbnail_CreateInstance@@YGJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0DCompShellTabThumbnailInfo@@QAE@ABU0@@Z @ 0x1022AFB6 (--0DCompShellTabThumbnailInfo@@QAE@ABU0@@Z.c)
 *     ??0CDCompShellTabThumbnail@@QAE@XZ @ 0x1022BF95 (--0CDCompShellTabThumbnail@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompShellTabThumbnail,CDCompShellTabThumbnail,DCompShellTabThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompShellTabThumbnail **a1,
        const struct DCompShellTabThumbnailInfo *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int **a7)
{
  CDCompShellTabThumbnail *v9; // eax
  int v10; // esi
  CDCompShellTabThumbnail *v11; // ebx
  _DWORD v13[3]; // [esp-20h] [ebp-48h] BYREF
  int v14; // [esp-14h] [ebp-3Ch]
  int v15; // [esp-10h] [ebp-38h]
  int v16; // [esp-Ch] [ebp-34h]
  int v17; // [esp-8h] [ebp-30h]
  int *v18; // [esp-4h] [ebp-2Ch]
  int v19; // [esp+14h] [ebp-14h]
  int v20[3]; // [esp+18h] [ebp-10h] BYREF
  int v21; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v21 = 0;
  v18 = std::nothrow;
  v9 = (CDCompShellTabThumbnail *)operator new(0x198u);
  if ( !v9 )
    return -2147024882;
  v11 = CDCompShellTabThumbnail::CDCompShellTabThumbnail(v9);
  LOBYTE(v21) = 1;
  v19 = 0;
  v18 = *a7;
  v20[0] = (int)v11;
  v17 = *a6;
  v16 = *a5;
  v15 = *a4;
  v14 = *a3;
  DCompShellTabThumbnailInfo::DCompShellTabThumbnailInfo((DCompShellTabThumbnailInfo *)v13, a2);
  v10 = CDCompShellTabThumbnail::RuntimeClassInitialize(v11, v13[0], v13[1], v13[2], v14, v15, v16, v17, v18);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v20);
    *a1 = v11;
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v20);
  return v10;
}
