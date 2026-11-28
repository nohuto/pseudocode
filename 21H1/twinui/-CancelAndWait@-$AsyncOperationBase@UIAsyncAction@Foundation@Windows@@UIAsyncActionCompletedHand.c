/*
 * XREFs of ?CancelAndWait@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAEXXZ @ 0x1026D070
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

DWORD __thiscall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::CancelAndWait(
        int this)
{
  DWORD result; // eax

  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)(this + 8) + 36))(*(_DWORD *)(*(_DWORD *)(this + 8) + 36), this + 8);
  if ( !WaitForSingleObject(*(HANDLE *)(this + 96), 0) )
    WaitForSingleObject(*(HANDLE *)(this + 100), 0xFFFFFFFF);
  result = WaitForSingleObject(*(HANDLE *)(this + 104), 0);
  if ( !result )
    return WaitForSingleObject(*(HANDLE *)(this + 108), 0xFFFFFFFF);
  return result;
}
