/*
 * XREFs of ?CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F5670
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0AppBarInvoker@@QEAA@XZ @ 0x1801F54AC (--0AppBarInvoker@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801F5760 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_1801F5760.c)
 */

__int64 __fastcall CAppBar_CreateInstance(GUID *rguid1, AppBarInvoker **a2)
{
  AppBarInvoker *v4; // rax
  AppBarInvoker *v5; // rdi
  volatile int *v6; // rdx
  int CanCastTo; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = (AppBarInvoker *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = AppBarInvoker::AppBarInvoker(v4)) != 0LL )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(rguid1, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v5;
      (*(void (__fastcall **)(AppBarInvoker *))(*(_QWORD *)v5 + 8LL))(v5);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::CanCastTo(
                    v5,
                    rguid1,
                    a2);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(AppBarInvoker *))(*(_QWORD *)*a2 + 8LL))(*a2);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)CanCastTo);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release(
      (__int64)v5,
      v6);
  }
  else
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)0x8007000ELL);
  }
  return (unsigned int)CanCastTo;
}
