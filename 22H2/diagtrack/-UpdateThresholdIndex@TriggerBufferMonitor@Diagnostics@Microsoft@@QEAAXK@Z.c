/*
 * XREFs of ?UpdateThresholdIndex@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18012BAE8
 * Callers:
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18012B8D0 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::UpdateThresholdIndex(
        Microsoft::Diagnostics::TriggerBufferMonitor *this,
        unsigned int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rcx
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v7, this);
  v4 = *((_QWORD *)this + 16);
  v5 = *((unsigned __int16 *)this + 76);
  if ( v5 < ((*((_QWORD *)this + 17) - v4) >> 3) - 1 )
  {
    do
    {
      if ( *(_QWORD *)(v4 + 8LL * (unsigned __int16)v5) >= v2 )
        break;
      v6 = (unsigned __int16)(v5 + 1);
      *((_WORD *)this + 76) = v6;
      v4 = *((_QWORD *)this + 16);
      LOWORD(v5) = v5 + 1;
    }
    while ( v6 < ((*((_QWORD *)this + 17) - v4) >> 3) - 1 );
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
