/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIOperationInterrupt@@U?$ChainInterfaces@U?$MixIn@VCByValueOperationInterrupt@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BD1541
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersistStream@@UIOperationInterrupt@@U?$ChainInterfaces@U?$MixIn@VCByValueOperationInterrupt@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BD159F (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersistStream@@UIOper.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo@<eax>(
        int a1@<ecx>,
        const GUID *a2@<edi>,
        int a3,
        int *a4,
        int a5)
{
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  const GUID *v11; // [esp+0h] [ebp-4h]
  const GUID *v12; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v11, savedregs) )
  {
    *a4 = a1;
    return 0;
  }
  else
  {
    v7 = a1 != -4 ? a1 - 8 : 0;
    v8 = 0;
    v9 = v7 + 20;
    if ( !v7 )
      v9 = 0;
    if ( !InlineIsEqualGUID(a2, v12) )
      return -2147467262;
    *a4 = v9;
    return v8;
  }
}
