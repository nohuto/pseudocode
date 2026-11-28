/*
 * XREFs of ??$_Insert_at@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@U_Not_a_node_tag@1@@Z @ 0x1801A9278
 * Callers:
 *     ??$_Insert_nohint@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@U_Not_a_node_tag@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@U_Not_a_node_tag@1@@Z @ 0x1801A8614 (--$_Insert_nohint@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Insert_at<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>,std::_Not_a_node_tag>(
        _QWORD *a1,
        _QWORD *a2,
        char a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rax
  _QWORD *v12; // rdx
  __int64 i; // rax
  _QWORD *v14; // r9
  _QWORD *v15; // rcx
  _QWORD *v16; // r10
  __int64 *v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // r8
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // r8
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax

  if ( a1[1] >= 0x2E8BA2E8BA2E8B9uLL )
    std::_Xlength_error("map/set<T> too long");
  v9 = *a1;
  v10 = operator new(0x58uLL);
  std::wstring::wstring(v10 + 4, (__int64)a5);
  v10[8] = 0LL;
  v10[9] = 0LL;
  v10[10] = 0LL;
  v10[8] = a5[4];
  v10[9] = a5[5];
  v10[10] = a5[6];
  a5[4] = 0LL;
  a5[5] = 0LL;
  a5[6] = 0LL;
  *v10 = v9;
  v10[1] = v9;
  v10[2] = v9;
  *((_WORD *)v10 + 12) = 0;
  ++a1[1];
  v10[1] = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v10;
    *(_QWORD *)*a1 = v10;
    v11 = *a1;
LABEL_9:
    *(_QWORD *)(v11 + 16) = v10;
    goto LABEL_10;
  }
  if ( a3 )
  {
    *a4 = v10;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = v10;
    goto LABEL_10;
  }
  a4[2] = v10;
  v11 = *a1;
  if ( a4 == *(_QWORD **)(*a1 + 16LL) )
    goto LABEL_9;
LABEL_10:
  v12 = v10;
  for ( i = v10[1]; !*(_BYTE *)(i + 24); i = v12[1] )
  {
    v14 = v12 + 1;
    v15 = (_QWORD *)v12[1];
    v16 = v15 + 1;
    v17 = (__int64 *)v15[1];
    v18 = (_QWORD *)*v17;
    if ( v15 == (_QWORD *)*v17 )
    {
      v18 = (_QWORD *)v17[2];
      if ( !*((_BYTE *)v18 + 24) )
        goto LABEL_32;
      v19 = (_QWORD *)v15[2];
      if ( v12 == v19 )
      {
        v12 = (_QWORD *)v12[1];
        v15[2] = *v19;
        if ( !*(_BYTE *)(*v19 + 25LL) )
          *(_QWORD *)(*v19 + 8LL) = v15;
        v19[1] = *v16;
        if ( v15 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v19;
        }
        else
        {
          v20 = (_QWORD *)*v16;
          if ( v15 == *(_QWORD **)*v16 )
            *v20 = v19;
          else
            v20[2] = v19;
        }
        *v19 = v15;
        *v16 = v19;
        v14 = v15 + 1;
      }
      else
      {
        v19 = (_QWORD *)v12[1];
      }
      *((_BYTE *)v19 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v14 + 8LL) + 24LL) = 0;
      v21 = *(_QWORD **)(*v14 + 8LL);
      v22 = (_QWORD *)*v21;
      *v21 = *(_QWORD *)(*v21 + 16LL);
      v23 = v22[2];
      if ( !*(_BYTE *)(v23 + 25) )
        *(_QWORD *)(v23 + 8) = v21;
      v22[1] = v21[1];
      if ( v21 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v22;
      }
      else
      {
        v24 = (_QWORD *)v21[1];
        if ( v21 == (_QWORD *)v24[2] )
          v24[2] = v22;
        else
          *v24 = v22;
      }
      v22[2] = v21;
    }
    else
    {
      if ( !*((_BYTE *)v18 + 24) )
      {
LABEL_32:
        *((_BYTE *)v15 + 24) = 1;
        *((_BYTE *)v18 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*v14 + 8LL) + 24LL) = 0;
        v12 = *(_QWORD **)(*v14 + 8LL);
        continue;
      }
      v25 = (_QWORD *)*v15;
      if ( v12 == (_QWORD *)*v15 )
      {
        v12 = (_QWORD *)v12[1];
        v15 = (_QWORD *)*v15;
        *v12 = v25[2];
        v26 = v25[2];
        if ( !*(_BYTE *)(v26 + 25) )
          *(_QWORD *)(v26 + 8) = v12;
        v15[1] = *v16;
        if ( v12 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v15;
        }
        else
        {
          v27 = (_QWORD *)*v16;
          if ( v12 == *(_QWORD **)(*v16 + 16LL) )
            v27[2] = v15;
          else
            *v27 = v15;
        }
        v15[2] = v12;
        *v16 = v15;
        v14 = v16;
      }
      *((_BYTE *)v15 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v14 + 8LL) + 24LL) = 0;
      v21 = *(_QWORD **)(*v14 + 8LL);
      v22 = (_QWORD *)v21[2];
      v21[2] = *v22;
      if ( !*(_BYTE *)(*v22 + 25LL) )
        *(_QWORD *)(*v22 + 8LL) = v21;
      v22[1] = v21[1];
      if ( v21 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v22;
      }
      else
      {
        v28 = (_QWORD *)v21[1];
        if ( v21 == (_QWORD *)*v28 )
          *v28 = v22;
        else
          v28[2] = v22;
      }
      *v22 = v21;
    }
    v21[1] = v22;
  }
  *(_BYTE *)(*(_QWORD *)(*a1 + 8LL) + 24LL) = 1;
  *a2 = v10;
  return a2;
}
