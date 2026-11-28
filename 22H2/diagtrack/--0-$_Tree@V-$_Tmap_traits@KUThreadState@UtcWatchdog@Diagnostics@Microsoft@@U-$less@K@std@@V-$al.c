/*
 * XREFs of ??0?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@AEBU?$less@K@1@@Z @ 0x1801A172C
 * Callers:
 *     ??0?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801A1834 (--0-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 * Callees:
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x18012D3BC (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1801A5B00 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microso.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>(
        _QWORD *a1,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v4; // [rsp+30h] [rbp-28h]
  _QWORD *v5; // [rsp+38h] [rbp-20h]
  _QWORD *v6; // [rsp+40h] [rbp-18h]

  v5 = a1;
  std::forward<unsigned long const &>(a2);
  v6 = v5;
  v3[8] = *(_BYTE *)std::forward<unsigned long const &>((__int64)v3);
  v4 = v6;
  *v6 = 0LL;
  v4[1] = 0LL;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Alloc_sentinel_and_proxy(a1);
  return a1;
}
