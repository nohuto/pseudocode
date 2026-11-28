/*
 * XREFs of ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18016D3D4
 * Callers:
 *     ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18016D4A0 (--_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801746A0 (--_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180024E50 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E6974 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019B540 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry((Microsoft::Diagnostics::BandwidthMonitor *)this);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)(this + 9));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)(this + 6));
  std::wstring::_Tidy_deallocate(this + 2);
}
