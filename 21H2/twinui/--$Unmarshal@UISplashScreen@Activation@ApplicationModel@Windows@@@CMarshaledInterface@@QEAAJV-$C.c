/*
 * XREFs of ??$Unmarshal@UISplashScreen@Activation@ApplicationModel@Windows@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISplashScreen@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803C7790
 * Callers:
 *     _lambda_bc8ae8f0c3698d97519da870b6478cba_::operator() @ 0x1803C7998 (_lambda_bc8ae8f0c3698d97519da870b6478cba_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___::Run @ 0x1803C80B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<Windows::ApplicationModel::Activation::ISplashScreen>(
        CMarshaledInterface *this,
        void **a2)
{
  void *v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return CMarshaledInterface::_Unmarshal(this, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, a2, 0);
}
