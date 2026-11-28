/*
 * XREFs of ?GetImpersonationSecurityId@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VTriggerSource@23@@Z @ 0x1801F1150
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7C4C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??R?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEBA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800C8600 (--R-$hash@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEBA_KAEBV-$bas.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x180112B18 (-lower_bound@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$alloc.c)
 *     ?at@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUMatchedTrigger@Diagnostics@Microsoft@@_K@Z @ 0x1801F1E58 (-at@-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@UMatchedTrigger@Diagnostics@Mic.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall Microsoft::Diagnostics::ScenarioInst::GetImpersonationSecurityId(
        _QWORD *a1,
        __m128i *a2,
        _QWORD *a3,
        char a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // r11
  __int64 v12; // r10
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __m128i v17; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned __int64 v20; // [rsp+50h] [rbp+10h] BYREF

  v7 = a1 + 13;
  v8 = a1[15];
  if ( v8 )
  {
    if ( a1[16] >= 8uLL )
      v7 = (_QWORD *)*v7;
    a2->m128i_i64[0] = (__int64)v7;
    a2->m128i_i64[1] = v8;
  }
  else
  {
    v10 = std::hash<std::wstring>::operator()(0LL, a3);
    v20 = v10;
    *(_OWORD *)v18 = 0LL;
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::lower_bound(
      (__int64 *)(*(_QWORD *)(v11 + 48) + 96LL),
      &v17,
      &v20);
    v13 = v17.m128i_i64[0];
    if ( v17.m128i_i64[0] == *(_QWORD *)(v12 + 96) || v10 < *(_QWORD *)(v17.m128i_i64[0] + 32) )
      v13 = *(_QWORD *)(v12 + 96);
    if ( v13 == *(_QWORD *)(v12 + 96) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x524,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51023LL);
      JUMPOUT(0x1801F12DBLL);
    }
    v14 = (_QWORD *)std::vector<Microsoft::Diagnostics::MatchedTrigger>::at(v13 + 40);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v18, v14);
    if ( ((*((_BYTE *)v18[0] + 593) & 4) != 0) != (a4 == 1) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x87C51022LL);
      __debugbreak();
    }
    v15 = (_QWORD *)((char *)v18[0] + 648);
    if ( (*((_BYTE *)v18[0] + 593) & 4) == 0 )
      v15 = (_QWORD *)((char *)v18[0] + 296);
    v16 = v15[2];
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    v17.m128i_i64[1] = v16;
    v17.m128i_i64[0] = (__int64)v15;
    if ( !_mm_srli_si128(v17, 8).m128i_u64[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x52E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x8000FFFFLL);
      __debugbreak();
    }
    *a2 = v17;
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  return a2;
}
