/*
 * XREFs of ?Api_QueryOnCostedNetworkUbiTime@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1801E0B90
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18002E270 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x180124220 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 */

unsigned __int64 Microsoft::Diagnostics::UtcManaged::Api_QueryOnCostedNetworkUbiTime(void)
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  v0 = xmmword_180394E40;
  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v3, (std::_Mutex_base *)xmmword_180394E40);
  v1 = *(_QWORD *)(v0 + 88);
  if ( *(_BYTE *)(v0 + 112) && !*(_BYTE *)(v0 + 113) )
    v1 += Microsoft::Diagnostics::Utils::Time::QueryUbiTime() - *(_QWORD *)(v0 + 80);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
  return v1;
}
