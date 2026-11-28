/*
 * XREFs of ?GetTrustLevel@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UAGJPAW4TrustLevel@@@Z @ 0x69BC9960
 * Callers:
 *     ?GetTrustLevel@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@W3AGJPAW4TrustLevel@@@Z @ 0x699B05B0 (-GetTrustLevel@-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VF.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        int a1,
        int *a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = *(_DWORD *)(a1 + 36);
  if ( v2 )
    v3 = (*(int (__thiscall **)(_DWORD))(v2 + 8))(*(_DWORD *)(v2 + 8));
  else
    v3 = 2;
  *a2 = v3;
  return 0;
}
