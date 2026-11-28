/*
 * XREFs of ?StartThread@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@QAEJP6GXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WORK@@@Z1@Z @ 0x10274C4A
 * Callers:
 *     ?OnStart@?$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23@$1?c_gammaFlashAsyncOperationName@@3QBGB@@UAEJXZ @ 0x10271880 (-OnStart@-$AsyncOperationBase@UIAsyncAction@Foundation@Windows@@UIAsyncActionCompletedHandler@23.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __thiscall AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::StartThread(
        _DWORD *pv,
        int a2,
        HANDLE hHandle)
{
  _TP_WORK *ThreadpoolWork; // edi
  unsigned int v5; // esi
  signed int LastError; // eax
  _TP_POOL *ptpp; // [esp+Ch] [ebp-4h]

  ThreadpoolWork = 0;
  pv[23] = 0;
  ptpp = CreateThreadpool(0);
  if ( ptpp
    && (ThreadpoolWork = CreateThreadpoolWork(
                           AsyncOperationBase<Windows::Foundation::IAsyncAction,Windows::Foundation::IAsyncActionCompletedHandler,&unsigned short const * const c_gammaFlashAsyncOperationName>::ThreadWorker,
                           pv,
                           0)) != 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*pv + 4))(*(_DWORD *)(*pv + 4), pv);
    SubmitThreadpoolWork(ThreadpoolWork);
    WaitForSingleObject(hHandle, 0xFFFFFFFF);
    v5 = pv[23];
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( ThreadpoolWork )
    CloseThreadpoolWork(ThreadpoolWork);
  if ( ptpp )
    CloseThreadpool(ptpp);
  return v5;
}
