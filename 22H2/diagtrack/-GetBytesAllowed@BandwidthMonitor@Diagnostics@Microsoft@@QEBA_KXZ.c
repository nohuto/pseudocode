/*
 * XREFs of ?GetBytesAllowed@BandwidthMonitor@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18016E000
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ABD68 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x180147AC0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180136B68 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::GetBytesAllowed(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 39);
  if ( !result )
    return Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((unsigned __int16 *)this + 36);
  return result;
}
