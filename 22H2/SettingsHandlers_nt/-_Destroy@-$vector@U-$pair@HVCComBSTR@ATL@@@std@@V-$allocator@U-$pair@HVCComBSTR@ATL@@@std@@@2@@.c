/*
 * XREFs of ?_Destroy@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@AEAAXPEAU?$pair@HVCComBSTR@ATL@@@2@0@Z @ 0x1800707DC
 * Callers:
 *     _std::vector_std::pair_int_ATL::CComBSTR__std::allocator_std::pair_int_ATL::CComBSTR_____::_Emplace_reallocate_std::pair_int_ATL::CComBSTR____::_1_::catch$5 @ 0x180231CCA (_std--vector_std--pair_int_ATL--CComBSTR__std--allocator_std--pair_int_ATL--CComBST_ea_180231CCA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::pair<int,ATL::CComBSTR>>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      SysFreeString(*(BSTR *)(v4 + 8));
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
}
