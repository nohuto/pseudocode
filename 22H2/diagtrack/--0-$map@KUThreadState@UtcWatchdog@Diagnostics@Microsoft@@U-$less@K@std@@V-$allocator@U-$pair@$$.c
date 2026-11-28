/*
 * XREFs of ??0?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801A1834
 * Callers:
 *     ??0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A1A00 (--0UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x1801A172C (--0-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$al.c)
 */

_QWORD *__fastcall std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>(
        _QWORD *a1)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>(
    a1,
    (__int64)v2);
  return a1;
}
