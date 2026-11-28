/*
 * XREFs of ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18034D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801940D8 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x18034D54C (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 */

__int64 __fastcall QuietHoursService::UnsubscribeFromServices(QuietHoursService *this, struct IServiceProvider *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SmartCookie::Unregister((QuietHoursService *)((char *)this + 120));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v3);
  v4 = QuietHoursService::UnsubscribeFromAllMonitorEvents((QuietHoursService *)((char *)this - 24));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
