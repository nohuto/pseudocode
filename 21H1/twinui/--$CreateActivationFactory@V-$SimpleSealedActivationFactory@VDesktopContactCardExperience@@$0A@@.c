/*
 * XREFs of ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x102174A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 *     ??$MakeAndInitialize@V?$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@12@@Z @ 0x102175EA (--$MakeAndInitialize@V-$SimpleSealedActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Mi.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102178E4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivat_ea_102178E4.c)
 *     ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UAGKXZ @ 0x10217A40 (-Release@-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@UAGKXZ.c)
 */

int __stdcall Microsoft::WRL::Details::CreateActivationFactory<Microsoft::WRL::SimpleSealedActivationFactory<DesktopContactCardExperience,0>>(
        int *a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // edi
  int CanCastTo; // eax
  int v6; // ecx
  int v7; // esi
  int v8; // eax
  int v10; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  v10 = 0;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleSealedActivationFactory<DesktopContactCardExperience,0>,Microsoft::WRL::SimpleSealedActivationFactory<DesktopContactCardExperience,0>,>(&v10);
  v7 = v10;
  if ( CanCastTo < 0
    || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                      v10,
                      a3,
                      a4,
                      v6),
        CanCastTo < 0) )
  {
    v4 = CanCastTo;
  }
  else
  {
    v8 = *a1;
    if ( (*a1 & 4) == 0 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef((volatile signed __int32 *)v7);
      v8 = *a1;
    }
    *(_DWORD *)(v7 + 20) = v8;
    *(_DWORD *)(v7 + 16) = a2;
    v7 = 0;
  }
  if ( v7 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::Release(v7);
  return v4;
}
