/*
 * XREFs of ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_db8ae536de587e72b560bdd021f1c8c6_@@$0?0PAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PAVStorageFile@Storage@Windows@@PAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@AGJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@UAGJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@78ABI@@@Z @ 0x103FAB20
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SGXJ@Z @ 0x101A3F68 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SGXJ@Z.c)
 *     ??R_lambda_db8ae536de587e72b560bdd021f1c8c6_@@QAEJPAU?$IAsyncOperation@PAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@23ABI@@@Z @ 0x103F93F3 (--R_lambda_db8ae536de587e72b560bdd021f1c8c6_@@QAEJPAU-$IAsyncOperation@PAVStorageFile@Storage@Wi.c)
 */

void *__thiscall Microsoft::WRL::Details::DelegateArgTraits<long (__stdcall Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile *,Windows::Storage::IStorageFile *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>,_lambda_db8ae536de587e72b560bdd021f1c8c6_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>::Invoke(
        void *this,
        int a2,
        int a3,
        int a4)
{
  void *v4; // eax
  void *v5; // esi

  v4 = (void *)_lambda_db8ae536de587e72b560bdd021f1c8c6_::operator()((_DWORD *)(a2 + 36), a3, (int)this);
  v5 = v4;
  if ( (int)v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return v5;
}
