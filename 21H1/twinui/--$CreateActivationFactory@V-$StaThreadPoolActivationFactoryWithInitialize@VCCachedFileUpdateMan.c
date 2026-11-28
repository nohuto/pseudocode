/*
 * XREFs of ??$CreateActivationFactory@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x10329010
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCommand@@@Details@WRL@Microsoft@@IAEKXZ @ 0x1019BB72 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPopupCom.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@VNil@Details@23@V5623@V5623@V5623@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x102178E4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivat_ea_102178E4.c)
 *     ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x103295A1 (--$MakeAndInitialize@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@.c)
 */

int __stdcall Microsoft::WRL::Details::CreateActivationFactory<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>>(
        int *a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // edi
  int CanCastTo; // eax
  int v6; // ecx
  int v7; // eax

  v4 = 0;
  *a1 |= 4u;
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil>,>();
  if ( CanCastTo < 0 )
    return CanCastTo;
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                (void *)4,
                a3,
                a4,
                v6);
  if ( CanCastTo < 0 )
    return CanCastTo;
  v7 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPopupCommand>::InternalAddRef((volatile signed __int32 *)4);
    v7 = *a1;
  }
  MEMORY[0x18] = v7;
  MEMORY[0x14] = a2;
  return v4;
}
