/*
 * XREFs of ??$MakeAndInitialize@VCFileOpenPickerActivatedEventArgs@@UIInspectable@@AAVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Details@WRL@Microsoft@@YGJPAPAUIInspectable@@AAVWeakRef@12@$$QAPBG$$QAW4HostedActivationType@@@Z @ 0x10306F8C
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileOpenPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileOpenPickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@123@ABU_GUID@@PAPAX@Z @ 0x103066E4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCAct_ea_103066E4.c)
 *     ??0CFileOpenPickerActivatedEventArgs@@QAE@XZ @ 0x10307AEC (--0CFileOpenPickerActivatedEventArgs@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIFileSavePickerActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileSavePickerActivatedEventArgs2@678@UIComponentUIPrivateActivatedEventArgs@Private@Foundation@8@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$CloakedIid@UIApplicationViewDataProvider@@@23@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1030E9E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_1030E9E0.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4HostedActivationType@@@Z @ 0x1030EED1 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QAEJVWeakRef@WRL@Microsoft@@PBGW4Host.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileOpenPickerActivatedEventArgs,IInspectable,Microsoft::WRL::WeakRef &,unsigned short const *,enum HostedActivationType>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int **a4)
{
  CFileOpenPickerActivatedEventArgs *v6; // eax
  int v7; // edi
  CFileOpenPickerActivatedEventArgs *v8; // esi
  int v9; // eax
  int v11; // [esp-Ch] [ebp-34h] BYREF
  int v12; // [esp-8h] [ebp-30h]
  int *v13; // [esp-4h] [ebp-2Ch]
  Microsoft::WRL::WeakRef *v14; // [esp+10h] [ebp-18h]
  CFileOpenPickerActivatedEventArgs *v15; // [esp+14h] [ebp-14h]
  CFileOpenPickerActivatedEventArgs *v16; // [esp+18h] [ebp-10h]
  int v17; // [esp+24h] [ebp-4h]

  *a1 = 0;
  v13 = std::nothrow;
  v17 = 0;
  v6 = (CFileOpenPickerActivatedEventArgs *)operator new(0x98u);
  v16 = v6;
  if ( !v6 )
    return -2147024882;
  v15 = 0;
  v8 = CFileOpenPickerActivatedEventArgs::CFileOpenPickerActivatedEventArgs(v6);
  LOBYTE(v17) = 1;
  v9 = *a2;
  v16 = 0;
  v13 = *a4;
  v15 = v8;
  v12 = *a3;
  v14 = (Microsoft::WRL::WeakRef *)&v11;
  v11 = v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
  LOBYTE(v17) = 1;
  v7 = CFileOpenPickerActivatedEventArgs::RuntimeClassInitialize(v8, v11, v12, v13);
  if ( v7 >= 0 )
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>>(
           (int)v8,
           &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a1);
  LOBYTE(v17) = 0;
  if ( v8 )
  {
    v15 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileSavePickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::Release(v8);
  }
  return v7;
}
