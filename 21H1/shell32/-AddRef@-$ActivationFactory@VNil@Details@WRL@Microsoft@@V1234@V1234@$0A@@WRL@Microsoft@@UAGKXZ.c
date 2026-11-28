/*
 * XREFs of ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UAGKXZ @ 0x69BC8200
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@12@@Z @ 0x69BC61F0 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@V123.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@12@@Z @ 0x69BC6237 (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Micro.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x69983579 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        int a1)
{
  signed __int32 v1; // eax
  signed __int32 v2; // edi

  v1 = Microsoft::WRL::Details::SafeUnknownIncrementReference((volatile signed __int32 *)(a1 + 8));
  v2 = v1;
  if ( (*(_BYTE *)(a1 + 20) & 4) == 0 && v1 == 2 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
      *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
      Microsoft::WRL::Details::ModuleBase::module_);
  return v2;
}
