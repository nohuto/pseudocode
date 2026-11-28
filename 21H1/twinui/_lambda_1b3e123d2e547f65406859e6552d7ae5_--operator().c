/*
 * XREFs of _lambda_1b3e123d2e547f65406859e6552d7ae5_::operator() @ 0x10131258
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___::Run @ 0x10131760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIDevicesFlow@@@?$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@@Details@12@@Z @ 0x101E7B9E (--$As@UIDevicesFlow@@@-$ComPtr@UIActionSpaceFlow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UID.c)
 */

void *__thiscall lambda_1b3e123d2e547f65406859e6552d7ae5_::operator()(void *this, int a2, int a3, int a4)
{
  int *v4; // eax
  void *Instance; // eax
  void *v6; // esi
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h] BYREF
  int v10; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v10 = 0;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v10);
  Instance = (void *)CoCreateInstance(
                       &CLSID_DevicesFlow,
                       0,
                       5u,
                       &_GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                       (LPVOID *)v4);
  v6 = Instance;
  if ( (int)Instance >= 0 )
  {
    v9 = 0;
    v6 = (void *)Microsoft::WRL::ComPtr<IActionSpaceFlow>::As<IDevicesFlow>(&v9);
    if ( (int)v6 < 0
      || (v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v10 + 12))(
                         *(_DWORD *)(*(_DWORD *)v10 + 12),
                         v10,
                         a4,
                         a3),
          (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        169,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v6,
        v8,
        v9,
        v10);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      169,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Instance,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v6;
}
