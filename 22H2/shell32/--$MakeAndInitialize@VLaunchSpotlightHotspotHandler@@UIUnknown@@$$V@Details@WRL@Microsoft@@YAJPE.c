/*
 * XREFs of ??$MakeAndInitialize@VLaunchSpotlightHotspotHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012D6FC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VLaunchSpotlightHotspotHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18012E2F0 (-CreateInstance@-$SimpleClassFactory@VLaunchSpotlightHotspotHandler@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LaunchSpotlightHotspotHandler@@QEAA@XZ @ 0x18012DBC8 (--0LaunchSpotlightHotspotHandler@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCCopyThread@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18012DDDC (--1-$MakeAllocator@VCCopyThread@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLExecuteCommandBase@@@Details@23@UIExplorerCommandState@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012E274 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@VCWRLExecuteCommandBase@@UIExplorerCommandState@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012FB60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeComma.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LaunchSpotlightHotspotHandler,IUnknown,>(
        LaunchSpotlightHotspotHandler **a1)
{
  LaunchSpotlightHotspotHandler *v2; // rax
  int CanCastTo; // edi
  LaunchSpotlightHotspotHandler *v4; // rax
  LaunchSpotlightHotspotHandler *v5; // rbx
  const GUID *v6; // rcx
  __int64 v7; // r9
  LaunchSpotlightHotspotHandler *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (LaunchSpotlightHotspotHandler *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_11;
  }
  v4 = LaunchSpotlightHotspotHandler::LaunchSpotlightHotspotHandler(v2);
  v9 = 0LL;
  *a1 = 0LL;
  v5 = v4;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(LaunchSpotlightHotspotHandler *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *a1 = v5;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLExecuteCommandBase>,IExplorerCommandState>::CanCastTo(
                    (char *)v5 + 8,
                    v7,
                    a1);
      if ( CanCastTo < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(LaunchSpotlightHotspotHandler *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,CWRLExecuteCommandBase,IExplorerCommandState>::Release(v5);
LABEL_11:
  Microsoft::WRL::Details::MakeAllocator<CCopyThread>::~MakeAllocator<CCopyThread>(&v9);
  return (unsigned int)CanCastTo;
}
