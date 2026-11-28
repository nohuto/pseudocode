/*
 * XREFs of ?lower_bound@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180021B50
 * Callers:
 *     ??A?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180021AE4 (--A-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$shared_ptr@VIForwar.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18012A914 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18012A914.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::lower_bound(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rbx
  __int64 *v6; // rax
  char *v7; // r10
  char *v8; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  int v11; // esi
  signed __int64 v12; // r10
  unsigned __int16 v13; // r8

  v3 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8);
  if ( *((_BYTE *)v6 + 25) )
  {
    *a2 = v3;
    return a2;
  }
  do
  {
    v7 = (char *)(v6 + 4);
    v8 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v8 = *(char **)a3;
    v9 = v6[6];
    if ( (unsigned __int64)v6[7] >= 8 )
      v7 = *(char **)v7;
    v10 = *(_QWORD *)(a3 + 16);
    if ( v10 >= v9 )
      v10 = v6[6];
    v11 = 0;
    if ( v10 )
    {
      v12 = v7 - v8;
      while ( 1 )
      {
        v13 = *(_WORD *)&v8[v12];
        if ( v13 < *(_WORD *)v8 )
        {
          v11 = -1;
          goto LABEL_15;
        }
        if ( v13 > *(_WORD *)v8 )
          break;
        if ( v10 == 1 )
          goto LABEL_15;
        --v10;
        v8 += 2;
      }
      v11 = 1;
    }
LABEL_15:
    if ( v11 )
    {
      if ( v11 < 0 )
        goto LABEL_17;
    }
    else if ( v9 < *(_QWORD *)(a3 + 16) )
    {
LABEL_17:
      v6 = (__int64 *)v6[2];
      continue;
    }
    v3 = v6;
    v6 = (__int64 *)*v6;
  }
  while ( !*((_BYTE *)v6 + 25) );
  *a2 = v3;
  return a2;
}
