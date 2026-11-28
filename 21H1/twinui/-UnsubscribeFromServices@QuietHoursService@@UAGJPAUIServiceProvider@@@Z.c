/*
 * XREFs of ?UnsubscribeFromServices@QuietHoursService@@UAGJPAUIServiceProvider@@@Z @ 0x10347220
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AAEJXZ @ 0x10347055 (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AAEJXZ.c)
 */

int __stdcall QuietHoursService::UnsubscribeFromServices(QuietHoursService *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-18h]
  const char *v6; // [esp+4h] [ebp-14h]
  int v7; // [esp+8h] [ebp-10h]
  void *retaddr; // [esp+1Ch] [ebp+4h]

  v2 = (void *)SmartCookie::Unregister((QuietHoursService *)((char *)this + 68));
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v2,
      v5,
      v6,
      v7);
  v3 = (void *)QuietHoursService::UnsubscribeFromAllMonitorEvents((QuietHoursService *)((char *)this - 12));
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      v3,
      v5,
      v6,
      v7);
  return 0;
}
