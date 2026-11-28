/*
 * XREFs of ?_Destroy_if_node@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@@Z @ 0x1801D907C
 * Callers:
 *     ??$_Insert_at@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@U?$less@W4OneSettingsDownloadConfigHandleProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@std@@PEAX@1@AEAU?$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V?$optional@PEAX@std@@@1@1@Z @ 0x1801D6540 (--$_Insert_at@AEAU-$pair@$$CBW4OneSettingsDownloadConfigHandleProperty@@V-$optional@PEAX@std@@@s.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_Microsoft::Diagnostics::TriggeredAssert_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggeredAssert____0___::_Insert_hint_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggeredAssert__&_std::_Tree_node_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggeredAssert__void_______::_1_::catch$0 @ 0x1802CB44D (_std--_Tree_std--_Tmap_traits_unsigned___int64_Microsoft--Diagnostics--TriggeredAss_ea_1802CB44D.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_Microsoft::Diagnostics::TriggeredAssert_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggeredAssert____0___::_Insert_nohint_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggeredAssert__&_std::_Tree_node_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggeredAssert__void_______::_1_::catch$0 @ 0x1802CB499 (_std--_Tree_std--_Tmap_traits_unsigned___int64_Microsoft--Diagnostics--TriggeredAss_ea_1802CB499.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigHandleProperty,std::optional<void *>,std::less<enum OneSettingsDownloadConfigHandleProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigHandleProperty const,std::optional<void *>>>,0>>::_Destroy_if_node(
        __int64 a1,
        char *a2)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)0x38);
}
