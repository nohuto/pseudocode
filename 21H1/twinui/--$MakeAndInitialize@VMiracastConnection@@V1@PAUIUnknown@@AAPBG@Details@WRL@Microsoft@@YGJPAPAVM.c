/*
 * XREFs of ??$MakeAndInitialize@VMiracastConnection@@V1@PAUIUnknown@@AAPBG@Details@WRL@Microsoft@@YGJPAPAVMiracastConnection@@$$QAPAUIUnknown@@AAPBG@Z @ 0x10370A5D
 * Callers:
 *     ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z @ 0x103722B0 (-StartNewMiracastConnection@DevicesCharmProjectionManager@@UAGJPBG_NPAPAUIMiracastConnection@@@Z.c)
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PAPAVMiracastConnection@@@Z @ 0x10372864 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0MiracastConnection@@QAE@XZ @ 0x10370D6F (--0MiracastConnection@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z @ 0x10371FA3 (-RuntimeClassInitialize@MiracastConnection@@QAEJPAUIUnknown@@PBG@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const * &>(
        MiracastConnection **a1,
        struct IUnknown **a2,
        const unsigned __int16 **a3)
{
  MiracastConnection *v5; // eax
  int v6; // edi
  MiracastConnection *v7; // eax
  MiracastConnection *v8; // esi
  struct IUnknown *v10; // [esp-8h] [ebp-18h]
  MiracastConnection *v11; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (MiracastConnection *)operator new(0x68u);
  if ( !v5 )
    return -2147024882;
  v7 = MiracastConnection::MiracastConnection(v5);
  v11 = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v11, (int)v7);
  v10 = *a2;
  v8 = v11;
  v6 = MiracastConnection::RuntimeClassInitialize(v11, v10, *a3);
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
    *a1 = v8;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return v6;
}
