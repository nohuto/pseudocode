/*
 * XREFs of ??1?$unordered_multimap@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801477D4
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$3 @ 0x1802C9CF6 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$41 @ 0x1802CA712 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$41.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>::~unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>(
        __int64 a1)
{
  std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>(a1);
}
