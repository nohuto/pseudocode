/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180197B5C
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x18018B9E0 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??R?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x180033EBC (--R-$less@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_NAEBV-$basic_.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18018DB5C (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@2@@Z @ 0x180197F1C (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@@Z @ 0x18019993C (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU_ea_18019993C.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
        _QWORD *a1,
        char *a2)
{
  _QWORD *v2; // rdi
  _QWORD *m; // rbx
  _QWORD *v6; // rbp
  __int64 *v7; // rsi
  __int64 v8; // r11
  _QWORD *v9; // r11
  __int64 v10; // r11
  _QWORD *v11; // r11
  _QWORD *j; // rax
  __int64 v13; // r14
  __int64 **v14; // rcx
  __int64 i; // rcx
  __int64 *v16; // rdx
  __int64 **v17; // r8
  _QWORD *v18; // rdx
  char v19; // r9
  __int64 k; // rax
  __int64 *v21; // rcx
  _QWORD *v22; // rax
  __int64 n; // rcx
  __int64 *ii; // rcx
  char **v25; // rsi

  v2 = (_QWORD *)*a1;
  m = (_QWORD *)*a1;
  v6 = (_QWORD *)*a1;
  v7 = (__int64 *)(*a1 + 8LL);
  v8 = *v7;
  while ( !*(_BYTE *)(v8 + 25) )
  {
    if ( (unsigned __int8)std::less<std::wstring>::operator()((__int64)a1, (char *)(v8 + 32), (__int64)a2) )
    {
      v8 = v9[2];
    }
    else
    {
      if ( *((_BYTE *)v6 + 25)
        && (unsigned __int8)std::less<std::wstring>::operator()((__int64)a1, a2, (__int64)(v9 + 4)) )
      {
        v6 = v9;
      }
      m = v9;
      v8 = *v9;
    }
  }
  if ( !*((_BYTE *)v6 + 25) )
    v7 = v6;
  v10 = *v7;
  while ( !*(_BYTE *)(v10 + 25) )
  {
    if ( (unsigned __int8)std::less<std::wstring>::operator()((__int64)a1, a2, v10 + 32) )
    {
      v6 = v11;
      v10 = *v11;
    }
    else
    {
      v10 = v11[2];
    }
  }
  j = m;
  v13 = 0LL;
  while ( j != v6 )
  {
    v14 = (__int64 **)j[2];
    ++v13;
    if ( *((_BYTE *)v14 + 25) )
    {
      for ( i = j[1]; !*(_BYTE *)(i + 25) && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v16 = *v14;
      for ( j = (_QWORD *)j[2]; !*((_BYTE *)v16 + 25); v16 = (__int64 *)*v16 )
        j = v16;
    }
  }
  if ( m == (_QWORD *)*v2 && v6 == v2 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,void *>>>(
      a1,
      a1,
      v2[1]);
    v2[1] = v2;
    *v2 = v2;
    v2[2] = v2;
    a1[1] = 0LL;
  }
  else
  {
    while ( m != v6 )
    {
      v17 = (__int64 **)m[2];
      v18 = m;
      v19 = *((_BYTE *)v17 + 25);
      if ( v19 )
      {
        for ( k = m[1]; !*(_BYTE *)(k + 25) && m == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          m = (_QWORD *)k;
        m = (_QWORD *)k;
      }
      else
      {
        v21 = *v17;
        for ( m = (_QWORD *)m[2]; !*((_BYTE *)v21 + 25); v21 = (__int64 *)*v21 )
          m = v21;
      }
      v22 = v18;
      if ( v19 )
      {
        for ( n = v18[1]; !*(_BYTE *)(n + 25) && v22 == *(_QWORD **)(n + 16); n = *(_QWORD *)(n + 8) )
          v22 = (_QWORD *)n;
      }
      else
      {
        for ( ii = *v17; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
          ;
      }
      v25 = (char **)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Extract(a1);
      std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)(v25 + 8));
      std::wstring::~wstring(v25 + 4);
      operator delete(v25);
    }
  }
  return v13;
}
