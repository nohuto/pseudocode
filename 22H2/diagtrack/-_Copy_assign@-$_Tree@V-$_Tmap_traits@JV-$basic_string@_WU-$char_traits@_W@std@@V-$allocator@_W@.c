/*
 * XREFs of ?_Copy_assign@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1802706F4
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802689F0 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18011D1D4 (-clear@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18025D114 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_assign(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdx
  __int64 **v5; // r8
  __int64 *i; // rcx
  __int64 result; // rax
  __int64 j; // rcx

  std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::clear(a1);
  *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_tag>(
                           a1,
                           *(_QWORD *)(*a2 + 8LL),
                           *a1);
  v4 = (_QWORD *)*a1;
  a1[1] = a2[1];
  v5 = (__int64 **)v4[1];
  if ( *((_BYTE *)v5 + 25) )
  {
    *v4 = v4;
    result = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    for ( i = *v5; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v5 = (__int64 **)i;
    *v4 = v5;
    result = *(_QWORD *)(*a1 + 8);
    for ( j = *(_QWORD *)(result + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      result = j;
    *(_QWORD *)(*a1 + 16) = result;
  }
  return result;
}
