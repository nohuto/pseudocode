/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x180210ABC
 * Callers:
 *     _DesktopSpotlightToastActivationCallback::Activate_::_1_::catch$8 @ 0x18013DDD2 (_DesktopSpotlightToastActivationCallback--Activate_--_1_--catch$8.c)
 *     _DesktopSpotlightReportAction_::_1_::catch$43 @ 0x1801487B0 (_DesktopSpotlightReportAction_--_1_--catch$43.c)
 *     _SpotlightHotspotHandler_Action_::_1_::catch$7 @ 0x18014BCF0 (_SpotlightHotspotHandler_Action_--_1_--catch$7.c)
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$3 @ 0x18014BDB5 (_SpotlightHotspotHandler_Dislike_--_1_--catch$3.c)
 *     _SpotlightHotspotHandler_Like_::_1_::catch$3 @ 0x18014BE79 (_SpotlightHotspotHandler_Like_--_1_--catch$3.c)
 *     _SpotlightHotspotHandler_Next_::_1_::catch$7 @ 0x18014BFC7 (_SpotlightHotspotHandler_Next_--_1_--catch$7.c)
 *     _SendSpotlightToast_::_1_::catch$12 @ 0x18014E71C (_SendSpotlightToast_--_1_--catch$12.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180208F48 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18021A3B4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this, void *a2, unsigned int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  LOBYTE(v4) = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = g_pfnResultFromCaughtExceptionInternal(0LL, 0LL, &v4), (int)result >= 0) )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
    __debugbreak();
  }
  return result;
}
