/*
 * XREFs of ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x1800271F0
 * Callers:
 *     ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800251C0 (-Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800257E0 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18002613C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180098134 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18026DA10 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_WChar_traits<wchar_t>::compare(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int16 v4; // ax

  if ( !a3 )
    return 0LL;
  v3 = a1 - (_QWORD)a2;
  while ( 1 )
  {
    v4 = *(unsigned __int16 *)((char *)a2 + v3);
    if ( v4 < *a2 )
      return 0xFFFFFFFFLL;
    if ( v4 > *a2 )
      break;
    if ( a3 == 1 )
      return 0LL;
    --a3;
    ++a2;
  }
  return 1LL;
}
