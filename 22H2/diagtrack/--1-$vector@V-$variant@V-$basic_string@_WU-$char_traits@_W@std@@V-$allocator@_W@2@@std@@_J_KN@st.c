/*
 * XREFs of ??1?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@QEAA@XZ @ 0x18020E760
 * Callers:
 *     _Microsoft::Diagnostics::FilterFunction::Evaluate_::_1_::dtor$0 @ 0x1802CCB95 (_Microsoft--Diagnostics--FilterFunction--Evaluate_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@YAXPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@0AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x18020CF5C (--$_Destroy_range@V-$allocator@V-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 */

void __fastcall std::vector<std::variant<std::wstring,__int64,unsigned __int64,double>>::~vector<std::variant<std::wstring,__int64,unsigned __int64,double>>(
        __int64 *a1)
{
  char *v1; // rdi

  v1 = (char *)*a1;
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>(*a1, a1[1]);
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(40 * ((a1[2] - (__int64)v1) / 40)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
