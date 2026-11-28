/*
 * XREFs of ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021EDB4
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@012@$$QAPBG1$$QAPAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1021EE4A (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activatio_ea_1021EE4A.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@V?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@WRL@Microsoft@@QAEXPAV?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x101A3CC1 (-Attach@-$ComPtr@V-$AsyncOperationStub@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@.c)
 *     ??0CContactCallActivatedEventArgs@@QAE@XZ @ 0x1021FA6A (--0CContactCallActivatedEventArgs@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CContactCallActivatedEventArgs@@QAEJPBG0PAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x103FDDDE (-RuntimeClassInitialize@CContactCallActivatedEventArgs@@QAEJPBG0PAUIContact2@Contacts@Applicatio.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _DWORD *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct IUnknown **a4)
{
  CContactCallActivatedEventArgs *v6; // eax
  int v7; // edi
  CContactCallActivatedEventArgs *v8; // eax
  enum AgileReferenceOptions v9; // esi
  const unsigned __int16 *v11; // [esp-Ch] [ebp-1Ch]
  enum AgileReferenceOptions v12; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v6 = (CContactCallActivatedEventArgs *)operator new(0x80u);
  if ( !v6 )
    return -2147024882;
  v8 = CContactCallActivatedEventArgs::CContactCallActivatedEventArgs(v6);
  v12 = AGILEREFERENCE_DEFAULT;
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>>::Attach(
    &v12,
    (int)v8);
  v11 = *a2;
  v9 = v12;
  v7 = CContactCallActivatedEventArgs::RuntimeClassInitialize(v12, v11, *a3, *a4);
  if ( v7 >= 0 )
    v7 = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))(v9 + 8))(
           **(_DWORD **)(v9 + 8),
           v9 + 8,
           &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
           a1);
  if ( v9 )
    (*(void (__thiscall **)(_DWORD, __int32))(*(_DWORD *)(v9 + 8) + 8))(*(_DWORD *)(*(_DWORD *)(v9 + 8) + 8), v9 + 8);
  return v7;
}
