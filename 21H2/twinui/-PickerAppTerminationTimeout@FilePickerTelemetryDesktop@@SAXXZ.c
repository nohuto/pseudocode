/*
 * XREFs of ?PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SAXXZ @ 0x18031BC18
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18031A168 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C7BC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18003B0BC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1803085E8 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PickerAppTerminationTimeout(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   a1,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    if ( tlgKeywordOn((__int64)v1, 0x200000000000LL) )
      tlgWriteTransfer_EventWriteTransfer(
        v2,
        (unsigned __int8 *)dword_1804FA2FC,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
