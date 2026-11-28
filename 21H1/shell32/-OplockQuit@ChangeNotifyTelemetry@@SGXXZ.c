/*
 * XREFs of ?OplockQuit@ChangeNotifyTelemetry@@SGXXZ @ 0x69AB3B47
 * Callers:
 *     ?CheckResetAttempts@FileSystemInterruptSource@@AAEXXZ @ 0x69AB3175 (-CheckResetAttempts@FileSystemInterruptSource@@AAEXXZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall ChangeNotifyTelemetry::OplockQuit()
{
  _QWORD *v0; // ecx
  int v1; // ecx
  _BYTE v2[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_QWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u && _tlgKeywordOn(v0, 0x200000000000LL) )
    _tlgWriteTransfer_EtwEventWriteTransfer(v1, (unsigned __int8 *)dword_6986C418, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v2);
}
