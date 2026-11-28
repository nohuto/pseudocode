/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@UAEPAXI@Z @ 0x1036E639
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@WRL@Microsoft@@WBA@AEPAXI@Z @ 0x10161390 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIActionSpaceFlow@@UIApplicationInvoc.c)
 * Callees:
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::`scalar deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[13] = -1073741823;
  this[4] = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
