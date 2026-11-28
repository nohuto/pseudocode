/*
 * XREFs of ?PickerAppTerminationTimeout@FilePickerTelemetryDesktop@@SGXXZ @ 0x103212D7
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x101459ED (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 */

void __stdcall FilePickerTelemetryDesktop::PickerAppTerminationTimeout()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)&byte_10069E73, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
