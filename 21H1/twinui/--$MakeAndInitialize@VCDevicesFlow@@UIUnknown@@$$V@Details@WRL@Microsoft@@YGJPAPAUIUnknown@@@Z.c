/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1036DA0C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1036EC90 (-CreateInstance@-$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUI.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@123@ABU_GUID@@PAPAX@Z @ 0x1036D51B (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlo.c)
 *     ??0CDevicesFlow@@QAE@XZ @ 0x1036E16A (--0CDevicesFlow@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1036F1C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAct_ea_1036F1C0.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlow,IUnknown,>(_DWORD *this)
{
  CDevicesFlow *v2; // eax
  int v3; // esi
  CDevicesFlow *v4; // edi

  *this = 0;
  v2 = (CDevicesFlow *)operator new(0xB8u);
  if ( !v2 )
    return -2147024882;
  v4 = CDevicesFlow::CDevicesFlow(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>>(
         (int)v4,
         &_GUID_00000000_0000_0000_c000_000000000046,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Release(v4);
  return v3;
}
