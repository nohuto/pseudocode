/*
 * XREFs of ?OnStart@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAEJXZ @ 0x10271880
 * Callers:
 *     <none>
 * Callees:
 *     ?StartThread@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@QAEJP6GXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z1@Z @ 0x10274C4A (-StartThread@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandle.c)
 *     ?TryCompletion@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@QAEJJ@Z @ 0x102753F0 (-TryCompletion@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHand.c)
 */

int __thiscall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::OnStart(
        HANDLE *this)
{
  int result; // eax

  result = AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::StartThread(
             this - 2,
             (int)this,
             this[22]);
  if ( result < 0 )
    return AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::TryCompletion(result);
  return result;
}
