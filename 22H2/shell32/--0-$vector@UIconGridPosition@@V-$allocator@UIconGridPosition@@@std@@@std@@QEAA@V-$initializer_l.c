/*
 * XREFs of ??0?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@QEAA@V?$initializer_list@UIconGridPosition@@@1@AEBV?$allocator@UIconGridPosition@@@1@@Z @ 0x18014FAA4
 * Callers:
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180150954 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@@2@@std@@CAXXZ @ 0x1801201D4 (-_Xlength@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-.c)
 *     ?_Buy_raw@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z @ 0x1801510B4 (-_Buy_raw@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 */

__int64 *__fastcall std::vector<IconGridPosition>::vector<IconGridPosition>(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  const void *v3; // rbp
  signed __int64 v5; // rsi
  __int64 v6; // rbx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = *(const void **)a2;
  *a1 = 0LL;
  v5 = v2 - (_QWORD)v3;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v5 / 12 )
  {
    if ( (unsigned __int64)(v5 / 12) > 0x1555555555555555LL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>>>>>::_Xlength();
    std::vector<IconGridPosition>::_Buy_raw();
    v6 = *a1;
    memmove_0((void *)*a1, v3, v5);
    a1[1] = v5 + v6;
  }
  return a1;
}
