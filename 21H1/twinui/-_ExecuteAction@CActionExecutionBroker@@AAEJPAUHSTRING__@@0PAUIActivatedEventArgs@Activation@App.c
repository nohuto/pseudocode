/*
 * XREFs of ?_ExecuteAction@CActionExecutionBroker@@AAEJPAUHSTRING__@@0PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1DDD
 * Callers:
 *     _lambda_f18fb85c9b323f5bf227b19500c57f16_::operator() @ 0x101A14B8 (_lambda_f18fb85c9b323f5bf227b19500c57f16_--operator().c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101A1460 (--4-$ComPtr@UIAudioSessionControl@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@@Z @ 0x101A223C (-_FileActivateInBackStack@CActionExecutionBroker@@AAEJPBGPAUHSTRING__@@PAUIActivatedEventArgs@Ac.c)
 */

int __thiscall CActionExecutionBroker::_ExecuteAction(
        CActionExecutionBroker *this,
        HSTRING a2,
        HSTRING string,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct Windows::ApplicationModel::Actions::IActionActivationInfo *a5,
        HSTRING a6)
{
  int v6; // esi
  int v7; // eax
  const unsigned __int16 *StringRawBuffer; // eax
  CActionExecutionBroker *v9; // ecx
  int v10; // esi
  int v13; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h] BYREF

  v6 = 0;
  v13 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  if ( (**(int (__thiscall ***)(_DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, int *))a5)(
         **(_DWORD **)a5,
         a5,
         &_GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
         &v13) >= 0 )
  {
    Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(&v14, (int *)this + 20);
    v6 = v14;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  if ( (**(int (__thiscall ***)(_DWORD, struct Windows::ApplicationModel::Actions::IActionActivationInfo *, GUID *, int *))a5)(
         **(_DWORD **)a5,
         a5,
         &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
         &v13) >= 0 )
  {
    Microsoft::WRL::ComPtr<IAudioSessionControl>::operator=(&v14, (int *)this + 21);
    v6 = v14;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  if ( v6 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, HSTRING, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, struct Windows::ApplicationModel::Actions::IActionActivationInfo *))(*(_DWORD *)v6 + 24))(
           *(_DWORD *)(*(_DWORD *)v6 + 24),
           v6,
           a2,
           string,
           a4,
           a5);
  }
  else
  {
    if ( !a6 )
    {
      v10 = -2147024809;
      goto LABEL_11;
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
    v7 = CActionExecutionBroker::_FileActivateInBackStack(v9, StringRawBuffer, a6, a4, a5);
  }
  v10 = v7;
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v10;
}
