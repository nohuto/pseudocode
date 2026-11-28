/*
 * XREFs of ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257D4
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800275DC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180028E68 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Micr.c)
 *     ??1?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180139074 (--1-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId_::_1_::dtor$1 @ 0x1802B5112 (_Microsoft--Diagnostics--ITriggerInst--GetResolvedUserSessionId_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$0 @ 0x1802B5320 (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180025CD4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo(
        Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 13);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::wstring::_Tidy_deallocate((char **)this + 7);
  Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((char *)this + 40);
}
