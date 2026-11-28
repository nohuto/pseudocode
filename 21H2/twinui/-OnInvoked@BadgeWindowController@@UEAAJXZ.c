/*
 * XREFs of ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x1801FF050
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x1801FD804 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x1801FFD20 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1802002C8 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

__int64 __fastcall BadgeWindowController::OnInvoked(BadgeWindowController *this)
{
  int v2; // eax
  int updated; // eax
  int v4; // ebx
  int started; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF
  BOOL v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
  v9 = v2 != 1;
  updated = BadgeWindowController::UpdateBadgeState((char *)this - 8, v2 != 1);
  v4 = updated;
  if ( updated >= 0 )
  {
    EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphStateChange<enum BadgeState const &,bool &>(
      (unsigned int *)&v9,
      &v8);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x310,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)updated);
  }
  if ( v4 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2)) == 1 )
    {
      started = BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 8));
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E6,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)started);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
}
