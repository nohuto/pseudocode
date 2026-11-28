/*
 * XREFs of ??$_Lbound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180110F88
 * Callers:
 *     ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801EF8D8 (-find@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_1801EF8D8.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::_Lbound<std::wstring>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v2; // r10
  __int64 *v4; // rax
  char *v5; // rcx
  char *v6; // rdx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r11
  int v9; // r8d
  signed __int64 v10; // rcx
  bool v11; // sf

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = (char *)(v4 + 4);
    v6 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v6 = *(char **)a2;
    v7 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v5 = *(char **)v5;
    v8 = *(_QWORD *)(a2 + 16);
    if ( v8 >= v7 )
      v8 = v4[6];
    v9 = 0;
    if ( v8 )
    {
      v10 = v5 - v6;
      while ( 1 )
      {
        if ( *(_WORD *)&v6[v10] < *(_WORD *)v6 )
        {
          v9 = -1;
          goto LABEL_16;
        }
        if ( *(_WORD *)&v6[v10] > *(_WORD *)v6 )
          break;
        if ( v8 == 1 )
          goto LABEL_16;
        --v8;
        v6 += 2;
      }
      v9 = 1;
    }
LABEL_16:
    v11 = v9 < 0;
    if ( v9 )
      goto LABEL_17;
    if ( v7 < *(_QWORD *)(a2 + 16) )
    {
LABEL_18:
      v4 = (__int64 *)v4[2];
    }
    else
    {
      if ( v7 > *(_QWORD *)(a2 + 16) )
        goto LABEL_21;
      v11 = 0;
LABEL_17:
      if ( v11 )
        goto LABEL_18;
LABEL_21:
      v2 = v4;
      v4 = (__int64 *)*v4;
    }
  }
  return v2;
}
