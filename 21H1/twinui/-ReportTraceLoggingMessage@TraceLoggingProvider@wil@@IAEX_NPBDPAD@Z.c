/*
 * XREFs of ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IAEX_NPBDPAD@Z @ 0x100EDDCC
 * Callers:
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ @ 0x100ED348 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPBDZZ.c)
 *     ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ @ 0x100ED688 (-TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPBDZZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x100EDF1D (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 */

void __thiscall wil::TraceLoggingProvider::ReportTraceLoggingMessage(
        wil::TraceLoggingProvider *this,
        bool a2,
        wil::details *a3,
        char *a4)
{
  _DWORD *v5; // ecx
  unsigned __int64 v6; // [esp+0h] [ebp-1024h]
  unsigned int v7; // [esp+8h] [ebp-101Ch]
  const char *v8; // [esp+Ch] [ebp-1018h]
  char *v9; // [esp+10h] [ebp-1014h]
  int v10; // [esp+14h] [ebp-1010h] BYREF
  char v11; // [esp+18h] [ebp-100Ch] BYREF

  if ( wil::TraceLoggingProvider::IsEnabled_(this, 5u, v6) )
  {
    wil::details::PrintLoggingMessage(a3, (unsigned __int16 *)a4, v7, v8, v9);
    v5 = (_DWORD *)*((_DWORD *)this + 1);
    if ( *v5 > 5u )
    {
      v10 = (int)&v11;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v5,
        (int)byte_1006AF55,
        0,
        (int)v5,
        (int)&v10);
    }
  }
}
