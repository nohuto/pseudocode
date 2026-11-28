/*
 * XREFs of ?OnCancel@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAEXXZ @ 0x102715F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::OnCancel(
        HANDLE *this)
{
  SetEvent(this[26]);
  (*((void (__thiscall **)(HANDLE *, int))*(this - 2) + 10))(this - 2, 1);
  (*((void (__thiscall **)(HANDLE *))*this + 16))(this);
  return (*((int (__thiscall **)(_DWORD, HANDLE *))*(this - 2) + 2))(*((_DWORD *)*(this - 2) + 2), this - 2);
}
