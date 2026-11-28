/*
 * XREFs of ??0?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@QEAA@V?$initializer_list@V?$function@$$A6AJXZ@std@@@1@AEBV?$allocator@V?$function@$$A6AJXZ@std@@@1@@Z @ 0x18011FF88
 * Callers:
 *     DllGetActivationFactory @ 0x1801DDAF0 (DllGetActivationFactory.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800AC11C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ucopy@PEBV?$function@$$A6AJXZ@std@@@?$vector@V?$function@$$A6AJXZ@std@@V?$allocator@V?$function@$$A6AJXZ@std@@@2@@std@@AEAAPEAV?$function@$$A6AJXZ@1@PEBV21@0PEAV21@@Z @ 0x18011FEB0 (--$_Ucopy@PEBV-$function@$$A6AJXZ@std@@@-$vector@V-$function@$$A6AJXZ@std@@V-$allocator@V-$funct.c)
 *     ?_Xlength@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$pair@$$CBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@$$CBV12@@2@@std@@@std@@@std@@@std@@@2@@std@@CAXXZ @ 0x1801201D4 (-_Xlength@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<std::function<long (void)>>::vector<std::function<long (void)>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  SIZE_T v6; // rbx
  __int64 v7; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = (v3 - *a2) >> 6;
  if ( v5 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::pair<std::vector<std::wstring> const,std::vector<std::wstring> const>>>>>>::_Xlength();
    v6 = v5 << 6;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = v6 + v7;
    a1[1] = std::vector<std::function<long (void)>>::_Ucopy<std::function<long (void)> const *>((__int64)a1, v4, v3, v7);
  }
  return a1;
}
