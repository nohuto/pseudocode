/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AAUtagRECT@@@Details@WRL@Microsoft@@YGJPAPAVCCommonApplicationViewPosition@@AAUtagRECT@@@Z @ 0x1033EEE6
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@Z @ 0x10344480 (-_RestoreViewPosition@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIProjectionContext@@@.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@@_N@Z @ 0x103446E0 (-_SwitchAppToThisMonitor@CProjectionManager@@AAEJPAUIImmersiveApplication@@PAUIImmersiveMonitor@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101B0737 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCCommonApplicationViewPositionImpl@@V.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopAppXActivator@@VCWRLObjectWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B1D83 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDesktopA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101B23A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCom_ea_101B23A0.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
        volatile signed __int32 **a1,
        _DWORD *a2)
{
  int v2; // ebx
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  volatile signed __int32 *v7; // [esp+Ch] [ebp-8h]

  v2 = 0;
  *a1 = 0;
  v3 = operator new(0x30u);
  v4 = v3;
  v7 = v3;
  if ( !v3 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>((int)v3);
  *v4 = &CCommonApplicationViewPosition::`vftable'{for `Microsoft::WRL::Details::Selector<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewPositionImpl>,Microsoft::WRL::FtmBase>>'};
  v4[6] = &CCommonApplicationViewPosition::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CCommonApplicationViewPositionImpl>,Microsoft::WRL::FtmBase>>'};
  v4[2] = *a2;
  v4[3] = a2[1];
  v4[4] = a2[2];
  v4[5] = a2[3];
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::InternalAddRef(v7);
  *a1 = v7;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v7);
  return v2;
}
