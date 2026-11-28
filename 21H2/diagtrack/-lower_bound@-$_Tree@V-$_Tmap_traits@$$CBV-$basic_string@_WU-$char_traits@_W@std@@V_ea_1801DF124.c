/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801DF124
 * Callers:
 *     ??A?$map@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$set@KU?$less@K@std@@V?$allocator@K@2@@2@@std@@@2@@std@@QEAAAEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801DCD8C (--A-$map@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$set@KU-$less@K@.c)
 *     ?GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1801DDAF8 (-GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180020950 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

char **__fastcall std::_Tree<std::_Tmap_traits<std::wstring const,std::set<unsigned long>,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,std::set<unsigned long>>>,0>>::lower_bound(
        char **a1,
        char **a2,
        _QWORD *a3)
{
  char *v3; // rdi
  char *v5; // rbx
  char **result; // rax

  v3 = *a1;
  v5 = (char *)*((_QWORD *)*a1 + 1);
  while ( !v5[25] )
  {
    if ( (unsigned __int8)std::operator<<wchar_t>(v5 + 32, a3) )
    {
      v5 = (char *)*((_QWORD *)v5 + 2);
    }
    else
    {
      v3 = v5;
      v5 = *(char **)v5;
    }
  }
  result = a2;
  *a2 = v3;
  return result;
}
