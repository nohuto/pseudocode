/*
 * XREFs of ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x180062030
 * Callers:
 *     ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180060B48 (--0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x180062380 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x180132194 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180256370 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18001DA08 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800620E0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 *     ?_Ufill@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@PEAU32@_KU_Value_init_tag@2@@Z @ 0x180062268 (-_Ufill@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned long>>::resize(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r8
  __int64 v5; // rcx
  char *v6; // rbx

  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( a2 < v3 / 40 )
  {
    v6 = (char *)(v2 + 40 * a2);
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(a1, v6, *(char **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v6;
  }
  else if ( a2 > v3 / 40 )
  {
    v5 = *(_QWORD *)(a1 + 16) - v2;
    if ( a2 <= v5 / 40 )
      *(_QWORD *)(a1 + 8) = std::vector<std::pair<std::wstring,unsigned long>>::_Ufill(
                              v5,
                              *(_QWORD *)(a1 + 8),
                              a2 - v3 / 40);
    else
      std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(a1, a2);
  }
}
