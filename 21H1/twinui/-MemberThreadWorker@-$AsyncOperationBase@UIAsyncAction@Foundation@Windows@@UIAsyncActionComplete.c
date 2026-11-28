/*
 * XREFs of ?MemberThreadWorker@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@IAGXXZ @ 0x10271445
 * Callers:
 *     ?ThreadWorker@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@KGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z @ 0x102752B0 (-ThreadWorker@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandl.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TryCompletion@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@QAEJJ@Z @ 0x102753F0 (-TryCompletion@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHand.c)
 */

int __thiscall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::MemberThreadWorker(
        void *this)
{
  int v2; // eax
  void *v3; // ebx
  int v4; // esi
  int v5; // eax

  v2 = RoInitialize(1);
  v3 = (void *)*((_DWORD *)this + 24);
  v4 = v2;
  *((_DWORD *)this + 23) = v2;
  if ( v2 < 0 )
    AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::TryCompletion(v2);
  SetEvent(v3);
  if ( v4 >= 0 )
  {
    v5 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 44))(this);
    if ( v5 < 0 || *((_BYTE *)this + 120) )
      AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::TryCompletion(v5);
    RoUninitialize();
  }
  SetEvent(*((HANDLE *)this + 25));
  return (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)this + 8))(*(_DWORD *)(*(_DWORD *)this + 8), this);
}
