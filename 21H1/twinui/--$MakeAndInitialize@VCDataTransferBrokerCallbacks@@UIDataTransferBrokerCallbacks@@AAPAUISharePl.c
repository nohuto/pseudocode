/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AAPAUISharePlatformHost@@@Details@WRL@Microsoft@@YGJPAPAUIDataTransferBrokerCallbacks@@AAPAUISharePlatformHost@@@Z @ 0x10367B22
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z @ 0x103672D0 (-CreateDataTransferBroker@CSharePlatformHost@@UAGJPAUHWND__@@PAPAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CDataTransferBrokerCallbacks@@QAE@XZ @ 0x10367CF6 (--0CDataTransferBrokerCallbacks@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        _DWORD *a1,
        int *a2)
{
  CDataTransferBrokerCallbacks *v4; // eax
  int v5; // ebx
  CDataTransferBrokerCallbacks *v6; // eax
  int v7; // esi
  CDataTransferBrokerCallbacks *v8; // edi
  int v10; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (CDataTransferBrokerCallbacks *)operator new(0xB4u);
  if ( !v4 )
    return -2147024882;
  v6 = CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(v4);
  v7 = *a2;
  v8 = v6;
  if ( *((_DWORD *)v6 + 18) != v7 )
  {
    v10 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
    v10 = *((_DWORD *)v8 + 18);
    *((_DWORD *)v8 + 18) = v7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  }
  v5 = (**(int (__thiscall ***)(_DWORD, CDataTransferBrokerCallbacks *, GUID *, _DWORD *))v8)(
         **(_DWORD **)v8,
         v8,
         &_GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
         a1);
  (*(void (__thiscall **)(_DWORD, CDataTransferBrokerCallbacks *))(*(_DWORD *)v8 + 8))(
    *(_DWORD *)(*(_DWORD *)v8 + 8),
    v8);
  return v5;
}
