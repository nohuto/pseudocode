/*
 * XREFs of ?get_Completed@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAGJPAPAUIAsyncActionCompletedHandler@Foundation@Windows@@@Z @ 0x102778F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::get_Completed(
        int a1,
        int a2)
{
  return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)(a1 + 8) + 60))(
           *(_DWORD *)(*(_DWORD *)(a1 + 8) + 60),
           a1 + 8,
           a2);
}
