/*
 * XREFs of ??$_Emplace_reallocate@V?$function@$$A6AXK@Z@std@@@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAPEAV?$function@$$A6AXK@Z@1@QEAV21@$$QEAV21@@Z @ 0x18017E91C
 * Callers:
 *     ?push_back@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@QEAAX$$QEAV?$function@$$A6AXK@Z@2@@Z @ 0x180182B50 (-push_back@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Umove_if_noexcept@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXPEAV?$function@$$A6AXXZ@2@00@Z @ 0x1800F2EB8 (-_Umove_if_noexcept@-$vector@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@$$A6AXXZ@std@@@2.c)
 *     ??$construct@V?$function@$$A6AXK@Z@std@@V12@@?$_Default_allocator_traits@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@SAXAEAV?$allocator@V?$function@$$A6AXK@Z@std@@@1@QEAV?$function@$$A6AXK@Z@1@$$QEAV31@@Z @ 0x18017F2F0 (--$construct@V-$function@$$A6AXK@Z@std@@V12@@-$_Default_allocator_traits@V-$allocator@V-$functio.c)
 *     ?_Calculate_growth@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEBA_K_K@Z @ 0x180182204 (-_Calculate_growth@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@.c)
 *     ?_Change_array@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXK@Z@2@_K1@Z @ 0x1801822E0 (-_Change_array@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@s.c)
 *     ?_Umove@?$vector@V?$function@$$A6AXK@Z@std@@V?$allocator@V?$function@$$A6AXK@Z@std@@@2@@std@@AEAAPEAV?$function@$$A6AXK@Z@2@PEAV32@00@Z @ 0x180182864 (-_Umove@-$vector@V-$function@$$A6AXK@Z@std@@V-$allocator@V-$function@$$A6AXK@Z@std@@@2@@std@@AEA.c)
 */

unsigned __int64 __fastcall std::vector<std::function<void (unsigned long)>>::_Emplace_reallocate<std::function<void (unsigned long)>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v19 = v7 + 1;
  v8 = std::vector<std::function<void (unsigned long)>>::_Calculate_growth(a1, v7 + 1);
  v9 = v8 << 6;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = v6 & 0xFFFFFFFFFFFFFFC0uLL;
  std::_Default_allocator_traits<std::allocator<std::function<void (unsigned long)>>>::construct<std::function<void (unsigned long)>,std::function<void (unsigned long)>>(
    v13,
    (char *)v11 + v12,
    a3);
  v14 = a1[1];
  v15 = *a1;
  if ( a2 == v14 )
  {
    std::vector<std::function<void (void)>>::_Umove_if_noexcept((__int64)a1, v15, v14, (__int64)v11);
  }
  else
  {
    std::vector<std::function<void (unsigned long)>>::_Umove(a1, v15, a2, v11, v8, v11);
    std::vector<std::function<void (unsigned long)>>::_Umove(a1, a2, a1[1], (char *)v11 + v12 + 64, v17, v18);
  }
  std::vector<std::function<void (unsigned long)>>::_Change_array(a1, v11, v19, v8);
  return v12 + *a1;
}
