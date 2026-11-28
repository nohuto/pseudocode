/*
 * XREFs of _lambda_f18fb85c9b323f5bf227b19500c57f16_::operator() @ 0x101A14B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f18fb85c9b323f5bf227b19500c57f16___::Run @ 0x101A1D70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f18fb85c9b323f5bf227b19500c57f16___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1DDD (-_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@App.c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 */

int __thiscall lambda_f18fb85c9b323f5bf227b19500c57f16_::operator()(CActionExecutionBroker **this)
{
  CActionExecutionBroker *v2; // esi
  CActionExecutionBroker *v3; // esi
  int v4; // esi
  CActionExecutionBroker *v5; // esi
  CActionExecutionBroker *v6; // esi
  CActionExecutionBroker *v7; // esi
  CActionExecutionBroker *v8; // ecx
  int v9; // eax
  CActionExecutionBroker *v10; // esi
  HSTRING v12; // [esp+Ch] [ebp-14h] BYREF
  HSTRING v13; // [esp+10h] [ebp-10h] BYREF
  HSTRING string; // [esp+14h] [ebp-Ch] BYREF
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v15; // [esp+18h] [ebp-8h] BYREF
  struct Windows::ApplicationModel::Actions::IActionActivationInfo *v16; // [esp+1Ch] [ebp-4h] BYREF

  v2 = this[1];
  WindowsDeleteString(0);
  v12 = 0;
  if ( (*(int (__thiscall **)(_DWORD, CActionExecutionBroker *, HSTRING *))(*(_DWORD *)v2 + 24))(
         *(_DWORD *)(*(_DWORD *)v2 + 24),
         v2,
         &v12) < 0 )
    goto LABEL_12;
  v3 = this[1];
  WindowsDeleteString(0);
  v13 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, CActionExecutionBroker *, HSTRING *))(*(_DWORD *)v3 + 28))(
         *(_DWORD *)(*(_DWORD *)v3 + 28),
         v3,
         &v13);
  if ( v4 >= 0 )
  {
    v5 = this[1];
    v15 = 0;
    Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v15);
    v4 = (*(int (__thiscall **)(_DWORD, CActionExecutionBroker *, struct Windows::ApplicationModel::Activation::IActivatedEventArgs **))(*(_DWORD *)v5 + 44))(
           *(_DWORD *)(*(_DWORD *)v5 + 44),
           v5,
           &v15);
    if ( v4 >= 0 )
    {
      v6 = this[1];
      v16 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
      v4 = (*(int (__thiscall **)(_DWORD, CActionExecutionBroker *, struct Windows::ApplicationModel::Actions::IActionActivationInfo **))(*(_DWORD *)v6 + 48))(
             *(_DWORD *)(*(_DWORD *)v6 + 48),
             v6,
             &v16);
      if ( v4 >= 0 )
      {
        v7 = this[1];
        WindowsDeleteString(0);
        string = 0;
        (*(void (__thiscall **)(_DWORD, CActionExecutionBroker *, HSTRING *))(*(_DWORD *)v7 + 36))(
          *(_DWORD *)(*(_DWORD *)v7 + 36),
          v7,
          &string);
        v8 = *this;
        if ( v13 )
          v9 = CActionExecutionBroker::_ExecuteAction(v8, v12, v13, v15, v16, string);
        else
          v9 = CActionExecutionBroker::_ExecuteDefault(v8, v12, v15, v16, string);
        v4 = v9;
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16);
    }
    Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v15);
  }
  WindowsDeleteString(v13);
  if ( v4 < 0 )
  {
LABEL_12:
    v10 = this[1];
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
    v4 = (*(int (__thiscall **)(_DWORD, CActionExecutionBroker *, HSTRING *))(*(_DWORD *)v10 + 48))(
           *(_DWORD *)(*(_DWORD *)v10 + 48),
           v10,
           &v13);
    if ( v4 >= 0 )
      v4 = (*(int (__thiscall **)(_DWORD, HSTRING))(*(_DWORD *)v13 + 28))(*(_DWORD *)(*(_DWORD *)v13 + 28), v13);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  }
  WindowsDeleteString(v12);
  return v4;
}
