/*
 * XREFs of ??A?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x1800C889C
 * Callers:
 *     ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800C8688 (-GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpConnection@Dia.c)
 * Callees:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800C8908 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$shared_ptr@VHttpSession@Diagnostic.c)
 */

__int64 *__fastcall std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::operator[](
        __int64 **a1,
        unsigned __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 *v4; // rax
  __int64 *v5; // r8
  unsigned __int64 *v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(*a1)[1];
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_2;
  a4 = *a2;
  do
  {
    if ( v5[4] < a4 )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  if ( v4 == *a1 || a4 < v4[4] )
  {
LABEL_2:
    v7 = a2;
    v4 = *(__int64 **)std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &>,std::tuple<>>(
                        (_DWORD)a1,
                        (unsigned int)&v8,
                        (_DWORD)v4,
                        a4,
                        (__int64)&v7);
  }
  return v4 + 6;
}
