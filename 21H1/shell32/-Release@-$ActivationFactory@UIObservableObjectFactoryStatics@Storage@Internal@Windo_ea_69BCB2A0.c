/*
 * XREFs of ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UAGKXZ @ 0x69BCB2A0
 * Callers:
 *     ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@W3AGKXZ @ 0x699B0920 (-Release@-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase.c)
 *     ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@W7AGKXZ @ 0x699B0930 (-Release@-$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windo_ea_699B0930.c)
 *     ?Release@CObservableObjectFactory@@UAGKXZ @ 0x69BCB630 (-Release@CObservableObjectFactory@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983555 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
        int a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ebx
  int v3; // edi

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile signed __int32 *)(a1 + 28));
  v2 = v1;
  v3 = *(_DWORD *)(a1 + 40) & 4;
  if ( v1 )
  {
    if ( !v3 && v1 == 1 )
      goto LABEL_7;
  }
  else
  {
    (*(void (__thiscall **)(int, int))(*(_DWORD *)a1 + 28))(a1, 1);
    if ( v3 && Microsoft::WRL::Details::ModuleBase::module_ )
LABEL_7:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
