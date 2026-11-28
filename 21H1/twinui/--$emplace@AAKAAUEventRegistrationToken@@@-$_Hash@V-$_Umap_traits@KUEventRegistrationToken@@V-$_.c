/*
 * XREFs of ??$emplace@AAKAAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AAKAAUEventRegistrationToken@@@Z @ 0x10267392
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHandler@@@Z @ 0x10267540 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHand.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHandler@@@Z @ 0x10267660 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHa.c)
 * Callees:
 *     ??$_Insert@AAKAAUEventRegistrationToken@@@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QAEXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AAKAAUEventRegistrationToken@@@Z @ 0x10267279 (--$_Insert@AAKAAUEventRegistrationToken@@@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 *     ??$_Insert@AAU?$pair@$$CBKUEventRegistrationToken@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AAU?$pair@$$CBKUEventRegistrationToken@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@1@@Z @ 0x102672C1 (--$_Insert@AAU-$pair@$$CBKUEventRegistrationToken@@@std@@V-$_List_unchecked_iterator@V-$_List_va.c)
 */

int __thiscall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
        int **this,
        int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::_Insert<unsigned long &,EventRegistrationToken &>(
    this,
    **this,
    a3,
    a4);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Insert<std::pair<unsigned long const,EventRegistrationToken> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>>(
    (int *)this,
    a2,
    (_DWORD *)(**this + 8),
    **this);
  return a2;
}
