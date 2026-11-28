/*
 * XREFs of _lambda_37acc0e027b02dd7281788b87a386882_::operator() @ 0x101313BA
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882___::Run @ 0x10131740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_37acc0e027b02dd7281788b87a386882_::operator()(IUnknown **this)
{
  IUnknown *v2; // esi
  int *v3; // eax
  void *Service; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v8 = 0;
  v2 = *this;
  v3 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v8);
  Service = (void *)IUnknown_QueryService(
                      v2,
                      (const GUID *const)&SID_EdgeUi,
                      &_GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
                      (void **)v3);
  if ( (int)Service < 0
    || (Service = (void *)(*(int (__thiscall **)(_DWORD, int, int, IUnknown *))(*(_DWORD *)v8 + 24))(
                            *(_DWORD *)(*(_DWORD *)v8 + 24),
                            v8,
                            2,
                            this[1]),
        (int)Service < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      101,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Service,
      v6,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return Service;
}
