/*
 * XREFs of ?ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SGXXZ @ 0x69C72580
 * Callers:
 *     ??_GStateRepoNewMenuCache@@QAEPAXI@Z @ 0x69C7131A (--_GStateRepoNewMenuCache@@QAEPAXI@Z.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall FileExplorerTelemetry::ShellNew_CentennialCacheReset()
{
  _DWORD *v0; // eax
  _BYTE v1[36]; // [esp+0h] [ebp-28h] BYREF

  v0 = (_DWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *v0 > 5u )
    _tlgWriteTransfer_EtwEventWriteTransfer(
      (int)v0,
      (unsigned __int8 *)dword_69872220,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v1);
}
