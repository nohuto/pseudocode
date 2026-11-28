/*
 * XREFs of ?OnClose@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAAXXZ @ 0x180246D20
 * Callers:
 *     ??1?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UEAA@XZ @ 0x1802407F0 (--1-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1-c_.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const near * const c_gammaFlashAsyncOperationName>::OnClose(
        RTL_SRWLOCK *a1)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx
  PVOID v7; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 25;
  AcquireSRWLockExclusive(a1 + 25);
  Ptr = a1[20].Ptr;
  v8 = v1;
  if ( Ptr )
  {
    CloseHandle(Ptr);
    a1[20].Ptr = 0LL;
  }
  v4 = a1[21].Ptr;
  if ( v4 )
  {
    CloseHandle(v4);
    a1[21].Ptr = 0LL;
  }
  v5 = a1[22].Ptr;
  if ( v5 )
  {
    CloseHandle(v5);
    a1[22].Ptr = 0LL;
  }
  v6 = a1[23].Ptr;
  if ( v6 )
  {
    CloseHandle(v6);
    a1[23].Ptr = 0LL;
  }
  v7 = a1[24].Ptr;
  if ( v7 )
  {
    CloseHandle(v7);
    a1[24].Ptr = 0LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
