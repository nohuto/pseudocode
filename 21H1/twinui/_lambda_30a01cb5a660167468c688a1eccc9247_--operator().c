/*
 * XREFs of _lambda_30a01cb5a660167468c688a1eccc9247_::operator() @ 0x101312FC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d___::Run @ 0x10131780 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6af327f50ee7485bdb723befcf53922d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_30a01cb5a660167468c688a1eccc9247_::operator()(void *this, int a2, int a3, int a4)
{
  int *v4; // eax
  void *Instance; // eax
  void *v6; // esi
  int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h] BYREF
  int v12; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v11 = 0;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v11);
  Instance = (void *)CoCreateInstance(
                       &_GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                       0,
                       4u,
                       &_GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                       (LPVOID *)v4);
  v6 = Instance;
  if ( (int)Instance >= 0 )
  {
    v12 = 0;
    v7 = v11;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, int *))(*(_DWORD *)v7 + 48))(
                   *(_DWORD *)(*(_DWORD *)v7 + 48),
                   v7,
                   &IID_IPrintFlowBroker,
                   &_GUID_db3a076b_8419_4719_9904_a0c0fdf2ee3f,
                   &v12);
    if ( (int)v6 < 0
      || (v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v12 + 24))(
                         *(_DWORD *)(*(_DWORD *)v12 + 24),
                         v12,
                         a3),
          (int)v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        154,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v6,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      154,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      Instance,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v6;
}
