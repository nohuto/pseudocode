/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@123@ABU_GUID@@PAPAX@Z @ 0x10111697
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10111680 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10111680.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@UIBamThrottleSettings@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1011176F (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersive_ea_1011176F.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>(
        int a1,
        _DWORD *a2,
        void **a3)
{
  int CanCastTo; // edi
  _DWORD *v5; // ecx
  struct _GUID *v6; // ecx
  int v7; // ecx

  CanCastTo = 0;
  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = (void *)a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *a3 = (void *)a1;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v6, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *a3 = (void *)(a1 + 20);
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v6, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    *a3 = (void *)(a1 + 24);
  else
    CanCastTo = -2147467262;
  if ( CanCastTo == -2147467262 )
  {
LABEL_7:
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a1 + 52), v6, a3);
      if ( CanCastTo == -2147467262 )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::CanCastTo(
                      a1 + 68,
                      a2,
                      a3,
                      v7);
    }
  }
  if ( CanCastTo >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
  return CanCastTo;
}
