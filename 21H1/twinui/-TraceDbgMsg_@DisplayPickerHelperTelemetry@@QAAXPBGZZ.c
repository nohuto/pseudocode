/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QAAXPBGZZ @ 0x103EE329
 * Callers:
 *     ?DisconnectDisplay@@YGJPAUHSTRING__@@K@Z @ 0x103EE203 (-DisconnectDisplay@@YGJPAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?StringCchVPrintfExW@@YGJPAGIPAPAGPAIKPBGPAD@Z @ 0x100CD36F (-StringCchVPrintfExW@@YGJPAGIPAPAGPAIKPBGPAD@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QAEPAVDisplayPickerHelperLogging@@P6AXXZ@Z @ 0x103EE3FA (-get@-$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QAEPAVDisplayPickerHelperLogging@@.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const unsigned __int16 *a2, ...)
{
  unsigned __int16 **v2; // ecx
  _DWORD *v3; // ecx
  size_t v4; // [esp-4h] [ebp-1014h]
  const unsigned __int16 *v5; // [esp+0h] [ebp-1010h]
  unsigned __int16 v6[2]; // [esp+4h] [ebp-100Ch] BYREF
  _BYTE v7[4100]; // [esp+8h] [ebp-1008h] BYREF
  va_list va; // [esp+1020h] [ebp+10h] BYREF

  va_start(va, a2);
  LODWORD(v4) = 4096;
  memset(v7, 0, v4);
  StringCchVPrintfExW((int)v7, v6, (unsigned int)v2, v2, __PAIR64__((unsigned int *)va, (unsigned int)a2), v5, 0);
  v3 = *(_DWORD **)(wil::details::static_lazy<DisplayPickerHelperLogging>::get(_lambda_3cab2f542240a5b35c1cf48020c2276b_::_lambda_invoker_cdecl_)
                  + 4);
  if ( *v3 > 5u )
  {
    *(_DWORD *)v6 = v7;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)byte_1006B39D,
      0,
      (int)v3,
      (const WCHAR **)v6);
  }
}
