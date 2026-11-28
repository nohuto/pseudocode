/*
 * XREFs of ??0SevilleBandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x180172FBC
 * Callers:
 *     ??$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV45@AEAKV?$vector@_KV?$allocator@_K@std@@@5@AEA_KAEAK$0A@@std@@YA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0AEAK$$QEAV?$vector@_KV?$allocator@_K@std@@@0@AEA_K1@Z @ 0x1801712BC (--$make_unique@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180024E50 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4DBC (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$vector@_KV?$allocator@_K@std@@@4@_KK@Z @ 0x18016D2A8 (--0BandwidthMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor(
        __int64 a1,
        __m128i *a2,
        __int128 *a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int a7)
{
  __int128 v9; // [rsp+40h] [rbp-48h] BYREF
  __m128i v10; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v11[5]; // [rsp+60h] [rbp-28h] BYREF

  v11[0] = *a5;
  v11[1] = a5[1];
  v11[2] = a5[2];
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  v9 = *a3;
  v10 = *a2;
  Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor(a1, &v10, &v9, a4, v11, a6, a7);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SevilleBandwidthMonitor::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 336));
  *(_DWORD *)(a1 + 416) = -1;
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)a5);
  return a1;
}
