/*
 * XREFs of ??$_Insert_nohint@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800D9E2C
 * Callers:
 *     ??$DeserializeElements@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1800D4DEC (--$DeserializeElements@V-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$l.c)
 * Callees:
 *     ??$_Insert_at@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@U_Nil@1@@Z @ 0x1800D976C (--$_Insert_at@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@@-$_Tree@.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CB_K_N@std@@PEAX@2@PEAU32@@Z @ 0x1800E171C (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_K_N@std@@@std@@@std@@SAPEAU-$_Tree_node@U-$.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180202270 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring const &,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 *v8; // rdi
  __int64 v9; // r11
  char v10; // si
  int v11; // eax
  __int64 *v12; // r11
  __int64 v13; // r11
  __int64 result; // rax
  __int64 i; // rax
  __int64 v16; // r11
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v8 = *a1;
  v9 = (*a1)[1];
  v10 = 1;
  while ( !*(_BYTE *)(v9 + 25) )
  {
    v8 = (__int64 *)v9;
    v11 = std::wstring::compare(a4, v9 + 32);
    if ( v11 >= 0 )
    {
      v10 = 0;
      v9 = v12[2];
    }
    else
    {
      v10 = 1;
      v9 = *v12;
    }
  }
  try
  {
    v13 = (__int64)v8;
    if ( v10 )
    {
      if ( v8 == (__int64 *)**a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_at<std::wstring const &,std::_Nil>(
                           a1,
                           &v17,
                           1,
                           v8,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v13 = v8[2];
      }
      else if ( *(_BYTE *)(*v8 + 25) )
      {
        for ( i = v8[1]; !*(_BYTE *)(i + 25) && v13 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v13 = i;
        if ( !*(_BYTE *)(v13 + 25) )
          v13 = i;
      }
      else
      {
        v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,bool>>>::_Max(*v8, a2);
      }
    }
    if ( (int)std::wstring::compare(v13 + 32, a4) >= 0 )
    {
      *(_QWORD *)a2 = v16;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_at<std::wstring const &,std::_Nil>(
                         a1,
                         &v17,
                         v10,
                         v8,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
