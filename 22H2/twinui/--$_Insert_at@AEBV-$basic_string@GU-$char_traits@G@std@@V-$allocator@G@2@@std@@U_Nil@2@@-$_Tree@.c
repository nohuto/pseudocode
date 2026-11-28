/*
 * XREFs of ??$_Insert_at@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800D75FC
 * Callers:
 *     ??$_Insert_nohint@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800D7CBC (--$_Insert_nohint@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_T.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B93E8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree_buy@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D6D98 (--$_Buynode@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree_buy@V-$bas.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1800DF54C (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x1800DF85C (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_at<std::wstring const &,std::_Nil>(
        _QWORD *a1,
        __int64 *a2,
        char a3,
        __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r10
  char v11; // r11
  __int64 v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 *result; // rax

  if ( a1[1] >= 0x3FFFFFFFFFFFFFEuLL )
    std::_Xlength_error("map/set<T> too long");
  v8 = std::_Tree_buy<std::wstring>::_Buynode<std::wstring const &>((__int64)a1);
  ++a1[1];
  v10 = v8;
  v11 = 0;
  *(_QWORD *)(v8 + 8) = a4;
  if ( a4 == (__int64 *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
    *(_QWORD *)*a1 = v8;
    *(_QWORD *)(*a1 + 16LL) = v8;
  }
  else if ( a3 )
  {
    *a4 = v8;
    if ( a4 == *(__int64 **)*a1 )
      *(_QWORD *)*a1 = v8;
  }
  else
  {
    a4[2] = v8;
    if ( a4 == *(__int64 **)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = v8;
  }
  v12 = *(_QWORD *)(v8 + 8);
  v13 = v10;
  while ( *(_BYTE *)(v12 + 24) == v11 )
  {
    v14 = *(_QWORD *)(v13 + 8);
    v15 = *(__int64 **)(v14 + 8);
    v16 = *v15;
    if ( v14 == *v15 )
    {
      v16 = v15[2];
      if ( *(_BYTE *)(v16 + 24) == v11 )
        goto LABEL_16;
      if ( v13 == *(_QWORD *)(v14 + 16) )
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
          a1,
          *(_QWORD *)(v13 + 8));
      *(_BYTE *)(*(_QWORD *)(v13 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) = v11;
      std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL),
        v9,
        v13);
    }
    else
    {
      if ( *(_BYTE *)(v16 + 24) == v11 )
      {
LABEL_16:
        *(_BYTE *)(v14 + 24) = 1;
        *(_BYTE *)(v16 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) = v11;
        v13 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL);
        goto LABEL_20;
      }
      if ( v13 == *(_QWORD *)v14 )
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
          a1,
          *(_QWORD *)(v13 + 8),
          v9,
          *(_QWORD *)(v13 + 8));
      *(_BYTE *)(*(_QWORD *)(v13 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL) + 24LL) = v11;
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL));
    }
LABEL_20:
    v12 = *(_QWORD *)(v13 + 8);
  }
  v17 = *(_QWORD *)(*a1 + 8LL);
  result = a2;
  *a2 = v10;
  *(_BYTE *)(v17 + 24) = 1;
  return result;
}
