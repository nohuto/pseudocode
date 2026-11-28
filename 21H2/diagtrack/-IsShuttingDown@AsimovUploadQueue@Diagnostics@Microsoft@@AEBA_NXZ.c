/*
 * XREFs of ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18010C0F0
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18010B9E4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18010BB98 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18010BF2C (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180160B08 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18010CA90 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v1; // rdx
  char v2; // bl

  v1 = 0LL;
  if ( *((_QWORD *)this + 1) != 2LL )
    v1 = *((_QWORD *)this + 1);
  if ( !v1 || (v2 = 1, _InterlockedAdd((volatile signed __int32 *)(v1 + 8), 1u), !*(_DWORD *)(v1 + 16)) )
    v2 = 0;
  if ( v1 )
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v1);
  return v2;
}
