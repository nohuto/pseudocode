/*
 * XREFs of _lambda_9b23b3172c33ebde1b1a6b4127457273_::operator() @ 0x10131648
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___::Run @ 0x101317E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f43a3dcca0cd3519c0157608384de2ca___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_9b23b3172c33ebde1b1a6b4127457273_::operator()(char *this, IUnknown *punk, int a3, int a4)
{
  int *v4; // eax
  void *Service; // esi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v8 = 0;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((int *)&v8);
  Service = (void *)IUnknown_QueryService(
                      punk,
                      &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
                      &_GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                      (void **)v4);
  if ( (int)Service < 0
    || (Service = (void *)(*(int (__thiscall **)(_DWORD, const char *, int, int))(*(_DWORD *)v8 + 12))(
                            *(_DWORD *)(*(_DWORD *)v8 + 12),
                            v8,
                            a4,
                            a3),
        (int)Service < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      112,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service,
      v7,
      v8,
      savedregs);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return Service;
}
