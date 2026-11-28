/*
 * XREFs of ??$insert@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@X@?$unordered_multimap@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@U?$hash@K@std@@U?$equal_to@K@6@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180027840
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800275AC (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ??$_Insert@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$list@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180028C20 (--$_Insert@U-$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$list@U-$pair@$$CB.c)
 *     ??$_Insert_unverified@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180029354 (--$_Insert_unverified@U-$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V-$_L.c)
 */

_QWORD *__fastcall std::unordered_multimap<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>::insert<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,void>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD **v2; // rbx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (_QWORD **)(a1 + 8);
  std::list<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>::_Insert<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
    a1 + 8,
    **(_QWORD **)(a1 + 8));
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert_unverified<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>(
    a1,
    v6,
    **v2 + 16LL);
  *a2 = v6[0];
  return a2;
}
