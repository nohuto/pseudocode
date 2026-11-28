/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E8410
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x10160CD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160CD0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10160CE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160CE0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@WDE@AGJABU_GUID@@PAPAX@Z @ 0x10160CF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160CF0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@WDI@AGJABU_GUID@@PAPAX@Z @ 0x10160D00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10160D00.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C4680 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Det.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        _DWORD *a2,
        void **a3)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  int CanCastTo; // edi
  _DWORD *v7; // ecx
  const struct _GUID *v8; // ecx

  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = (void *)a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  if ( InlineIsEqualGUID(v3, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
  {
    *a3 = (void *)a1;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v4, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
  {
    *a3 = (void *)(a1 + 20);
LABEL_15:
    CanCastTo = 0;
LABEL_5:
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(a2, &_GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763)
        || InlineIsEqualGUID(v7, &_GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c) )
      {
        *a3 = (void *)(a1 + 52);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(a1 + 56), v8, a3);
        if ( CanCastTo == -2147467262 )
          CanCastTo = -2147467262;
      }
    }
    goto LABEL_11;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::CanCastTo(
                (void *)(a1 + 24),
                v5,
                a3,
                (int)v5);
  if ( CanCastTo == -2147467262 )
    goto LABEL_5;
LABEL_11:
  if ( CanCastTo >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
  return CanCastTo;
}
