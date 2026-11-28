/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIContactAddress@Contacts@45@PAUIContact2@745@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIContactAddress@Contacts@56@$$QAPAUIContact2@856@@Z @ 0x1021EE74
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10220E80 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4Activat.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@V?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@WRL@Microsoft@@QAEXPAV?$AsyncOperationStub@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x101A3CC1 (-Attach@-$ComPtr@V-$AsyncOperationStub@U-$IAsyncOperation@PAU-$IVectorView@PAVUpdateFilesResult@.c)
 *     ??0CContactMapActivatedEventArgs@@QAE@XZ @ 0x1021FAEA (--0CContactMapActivatedEventArgs@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QAEJPAUIContactAddress@Contacts@ApplicationModel@Windows@@PAUIContact2@345@@Z @ 0x103FDE58 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QAEJPAUIContactAddress@Contacts@Applicati.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        _DWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a2,
        struct IUnknown **a3)
{
  CContactMapActivatedEventArgs *v5; // eax
  int v6; // edi
  CContactMapActivatedEventArgs *v7; // eax
  enum AgileReferenceOptions v8; // esi
  struct Windows::ApplicationModel::Contacts::IContactAddress *v10; // [esp-8h] [ebp-18h]
  enum AgileReferenceOptions v11; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CContactMapActivatedEventArgs *)operator new(0x78u);
  if ( !v5 )
    return -2147024882;
  v7 = CContactMapActivatedEventArgs::CContactMapActivatedEventArgs(v5);
  v11 = AGILEREFERENCE_DEFAULT;
  Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult>>::Attach(
    &v11,
    (int)v7);
  v10 = *a2;
  v8 = v11;
  v6 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v11, v10, *a3);
  if ( v6 >= 0 )
    v6 = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))(v8 + 8))(
           **(_DWORD **)(v8 + 8),
           v8 + 8,
           &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
           a1);
  if ( v8 )
    (*(void (__thiscall **)(_DWORD, __int32))(*(_DWORD *)(v8 + 8) + 8))(*(_DWORD *)(*(_DWORD *)(v8 + 8) + 8), v8 + 8);
  return v6;
}
