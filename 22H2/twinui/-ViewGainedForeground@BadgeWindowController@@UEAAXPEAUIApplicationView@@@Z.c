/*
 * XREFs of ?ViewGainedForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801FE5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801FBF2C (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801FDAC8 (-ShouldAttachToView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

void __fastcall BadgeWindowController::ViewGainedForeground(BadgeWindowController *this, struct IApplicationView *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( BadgeWindowController::ShouldAttachToView(this, (struct IUnknown *)a2) )
  {
    v4 = BadgeWindowController::AttachToView(this, a2);
    if ( v4 >= 0 )
    {
      v5 = *((_QWORD *)this + 48);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x87,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v4);
    }
  }
}
