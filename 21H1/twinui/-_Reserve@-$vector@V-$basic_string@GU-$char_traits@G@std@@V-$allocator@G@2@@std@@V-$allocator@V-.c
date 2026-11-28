/*
 * XREFs of ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0010
 * Callers:
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAEX$$QAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x100EFFCB (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?MonitorEnumProc@GamingOverlayExperienceManager@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x102714C0 (-MonitorEnumProc@GamingOverlayExperienceManager@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0058 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 *     ?_Grow_to@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IBEII@Z @ 0x100F019A (-_Grow_to@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 */

int __thiscall std::vector<std::wstring>::_Reserve(_DWORD *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 24;
  if ( !result )
  {
    v6 = (v4 - *this) / 24;
    if ( v6 == 178956970 )
      std::vector<unsigned char>::_Xlen();
    v7 = std::vector<_PROCESSOR_POWER_INFORMATION>::_Grow_to(v6 + 1);
    return std::vector<std::wstring>::_Reallocate(v7);
  }
  return result;
}
