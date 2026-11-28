/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCByValueOperationInterrupt@@@Details@23@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BD15D3
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@123@ABU_GUID@@PAPAX@Z @ 0x69BD066F (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperati.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersistStream@@UIOperationInterrupt@@U?$ChainInterfaces@U?$MixIn@VCByValueOperationInterrupt@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69BD159F (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersistStream@@UIOper.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CByValueOperationInterrupt>,IConfirmationInterrupt>::CanCastTo@<eax>(
        unsigned int a1@<ecx>,
        const GUID *a2@<ebx>,
        const GUID *a3@<edi>,
        int a4,
        GUID *a5,
        int a6)
{
  int v7; // ecx
  int result; // eax
  const GUID *v9; // [esp+0h] [ebp-4h]
  const GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( InlineIsEqualGUID(v9, savedregs) )
  {
    a5->Data1 = a1;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo(
               a1 + 4,
               a5,
               v7,
               (int *)a5,
               v7);
    if ( result == -2147467262 )
    {
      if ( InlineIsEqualGUID(a3, a2) )
      {
        a5->Data1 = a1 + 52;
        return 0;
      }
      else
      {
        return -2147467262;
      }
    }
  }
  return result;
}
