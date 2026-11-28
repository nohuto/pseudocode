/*
 * XREFs of ??_EGammaFlashAsyncOperation@@UAEPAXI@Z @ 0x1026C8DE
 * Callers:
 *     ??_EGammaFlashAsyncOperation@@W7AEPAXI@Z @ 0x1015C2A0 (--_EGammaFlashAsyncOperation@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAE@XZ @ 0x1026BC0E (--1-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1-c_.c)
 */

GammaFlashAsyncOperation *__thiscall GammaFlashAsyncOperation::`vector deleting destructor'(
        GammaFlashAsyncOperation *this,
        char a2)
{
  AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::~AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
