/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4111
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3340 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C3340.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == -1192657627
    && a2[1] == *(_DWORD *)&_GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data2
    && a2[2] == *(_DWORD *)_GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data4
    && a2[3] == *(_DWORD *)&_GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data4[4] )
  {
    goto LABEL_7;
  }
  if ( *a2 == -1668681785
    && a2[1] == *(_DWORD *)&_GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data2
    && a2[2] == *(_DWORD *)_GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4
    && a2[3] == *(_DWORD *)&_GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4[4] )
  {
    this += 4;
LABEL_7:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
