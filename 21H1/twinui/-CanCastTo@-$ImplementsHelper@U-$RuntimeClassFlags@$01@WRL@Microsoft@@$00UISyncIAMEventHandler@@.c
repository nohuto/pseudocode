/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4035
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISyncIAMEventHandler@@UIActiveZBandNotificationForMonitorService@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3420 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3420.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == -1668681785
    && a2[1] == *(_DWORD *)&_GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data2
    && a2[2] == *(_DWORD *)_GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4
    && a2[3] == *(_DWORD *)&_GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4[4] )
  {
    goto LABEL_5;
  }
  if ( *a2 == 251764734
    && a2[1] == *(_DWORD *)&_GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data2
    && a2[2] == *(_DWORD *)_GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data4
    && a2[3] == *(_DWORD *)&_GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data4[4] )
  {
    this += 4;
LABEL_5:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
