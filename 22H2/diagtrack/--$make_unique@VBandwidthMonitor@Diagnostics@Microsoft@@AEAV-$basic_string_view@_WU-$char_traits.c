/*
 * XREFs of ??$make_unique@VBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x180160A18
 * Callers:
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180160204 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18016DB78 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::BandwidthMonitor,std::wstring_view &,std::wstring_view &,unsigned long &,std::vector<unsigned __int64>,unsigned __int64 &,unsigned long &,0>(
        _QWORD *a1,
        __int128 *a2,
        __int128 *a3,
        _DWORD *a4,
        _QWORD *a5,
        __int64 *a6,
        int *a7)
{
  int v11; // r11d
  __int64 v12; // r9
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v16[4]; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v17; // [rsp+A0h] [rbp+8h]

  v17 = (unsigned int)operator new(0x150uLL);
  v11 = *a7;
  v12 = *a6;
  v16[0] = *a5;
  v16[1] = a5[1];
  v16[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v14 = *a3;
  v15 = *a2;
  *a1 = Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(
          v17,
          (unsigned int)&v15,
          (unsigned int)&v14,
          *a4,
          (__int64)v16,
          v12,
          v11);
  return a1;
}
