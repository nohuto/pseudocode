/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000163C
 * Callers:
 *     ??$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTelemetry@@SAX$$QEAW4SpotlightContextMenuOptions@@@Z @ 0x18012D5EC (--$DesktopSpotlightContextMenuOptionClicked@W4SpotlightContextMenuOptions@@@DesktopWallpaperTele.c)
 *     ??$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z @ 0x180130A44 (--$SystemPageRedirectFailure@J@ControlPanelNavigationTelemetry@@SAX$$QEAJ@Z.c)
 *     ??$SpotlightToastStatus@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z @ 0x18013A80C (--$SpotlightToastStatus@J@DesktopWallpaperTelemetry@@SAX$$QEAJ@Z.c)
 *     std::_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_::_Do_call @ 0x1801415C0 (std--_Func_impl_no_alloc__lambda_7cd462d48528eed418d2c268ace7b560__void_--_Do_call.c)
 *     ??$SpotlightToastCleanedFromActionCenter@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z @ 0x18014D570 (--$SpotlightToastCleanedFromActionCenter@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180039DC0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 8;
  v7[4] = a5;
  v8 = 4;
  v9 = 0;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
