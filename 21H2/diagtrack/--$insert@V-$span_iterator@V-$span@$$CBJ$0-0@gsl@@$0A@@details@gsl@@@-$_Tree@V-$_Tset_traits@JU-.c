/*
 * XREFs of ??$insert@V?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAAXV?$span_iterator@V?$span@$$CBJ$0?0@gsl@@$0A@@details@gsl@@0@Z @ 0x18026244C
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x18026E0E8 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     ??$_Buynode@AEBJ@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@JPEAX@1@AEBJ@Z @ 0x18025EEF8 (--$_Buynode@AEBJ@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allocator@J@2@$0A@@std@@@std@@IEAAPE.c)
 *     ??$_Insert_hint@AEAJPEAU?$_Tree_node@JPEAX@std@@@?$_Tree@V?$_Tset_traits@JU?$less@J@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@J@std@@@std@@@1@V21@AEAJPEAU?$_Tree_node@JPEAX@1@@Z @ 0x1802604DC (--$_Insert_hint@AEAJPEAU-$_Tree_node@JPEAX@std@@@-$_Tree@V-$_Tset_traits@JU-$less@J@std@@V-$allo.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::insert<gsl::details::span_iterator<gsl::span<long const,-1>,0>>(
        __int64 *a1,
        __int64 **a2,
        _QWORD *a3)
{
  __int64 *result; // rax
  __int64 v5; // rbp
  _DWORD *i; // rdi
  __int64 *v7; // rbx
  int *v8; // rax
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  if ( *a2 != (__int64 *)*a3 || (__int64)a2[1] > a3[1] )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    JUMPOUT(0x180262503LL);
  }
  result = *a2;
  v5 = *(_QWORD *)(*a3 + 8LL) + 4LL * a3[1];
  for ( i = (_DWORD *)((*a2)[1] + 4LL * (_QWORD)a2[1]); i != (_DWORD *)v5; ++i )
  {
    v7 = (__int64 *)*a1;
    v8 = (int *)std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Buynode<long const &>(
                  a1,
                  i);
    result = std::_Tree<std::_Tset_traits<long,std::less<long>,std::allocator<long>,0>>::_Insert_hint<long &,std::_Tree_node<long,void *> *>(
               a1,
               &v9,
               v7,
               v8 + 7,
               (char *)v8);
  }
  return result;
}
