/*
 * XREFs of ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800A2A50
 * Callers:
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A28FC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800A2A00 (--1-$list@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAVISettingR.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801896DC (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180264664 (--1-$_Hash@V-$_Uset_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 *     ?erase@?$list@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@2@@Z @ 0x180272E14 (-erase@-$list@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_List_node<std::pair<std::wstring,unsigned long>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring,unsigned long>,void *>>>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate((char **)(a2 + 16));
  std::_Deallocate<16,0>((char *)a2, (const struct std::nothrow_t *)0x38);
}
