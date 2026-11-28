/*
 * XREFs of ?GetDevicesFlow@DevicesCharmUISession@@UAGJPAPAUIDevicesFlow@@@Z @ 0x1036EE90
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@123@ABU_GUID@@PAPAX@Z @ 0x1036D51B (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlo.c)
 */

int __stdcall DevicesCharmUISession::GetDevicesFlow(DevicesCharmUISession *this, struct IDevicesFlow **a2)
{
  *a2 = 0;
  Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>>(
    *((_DWORD *)this + 9),
    &_GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
    a2);
  return *a2 != 0 ? 0 : -2147418113;
}
