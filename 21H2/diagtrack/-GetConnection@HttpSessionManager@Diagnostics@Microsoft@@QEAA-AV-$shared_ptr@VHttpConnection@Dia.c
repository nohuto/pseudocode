/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800C8498
 * Callers:
 *     _lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator() @ 0x180252E7C (_lambda_ddd6a0142a9db21e0a7194712f73ff55_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028C20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x180099300 (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8670 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??A?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x1800C86AC (--A-$map@V-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@VHttpCo.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800C9F7C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::HttpSessionManager::GetConnection(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __m128i *a4)
{
  __int64 v7; // rdi
  _QWORD *i; // rsi
  __int64 v9; // rbp
  _QWORD *v10; // rcx
  char v11; // r11
  _QWORD *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]

  v7 = std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::operator[](
         a1,
         a3);
  for ( i = *(_QWORD **)v7; i != *(_QWORD **)(v7 + 8); i += 2 )
  {
    v9 = *i;
    v10 = (_QWORD *)(*i + 16LL);
    if ( *(_QWORD *)(*i + 40LL) >= 8uLL )
      v10 = (_QWORD *)*v10;
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                            v10,
                            *(_QWORD *)(*i + 32LL),
                            a4->m128i_i64[0],
                            _mm_srli_si128(*a4, 8).m128i_u64[0],
                            v14,
                            v15)
      && *(_BYTE *)(v9 + 48) == v11 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        a2,
        i);
      return a2;
    }
  }
  std::make_shared<Microsoft::Diagnostics::HttpConnection,std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,std::wstring_view &,Microsoft::Diagnostics::NetworkCost &>(
    &v14,
    a3,
    (__int128 *)a4->m128i_i8);
  v13 = *(_QWORD **)(v7 + 8);
  if ( *(_QWORD **)(v7 + 16) == v13 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v7,
      *(_QWORD *)(v7 + 8),
      &v14);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v13,
      &v14);
    *(_QWORD *)(v7 + 8) += 16LL;
  }
  *a2 = v14;
  a2[1] = v15;
  return a2;
}
