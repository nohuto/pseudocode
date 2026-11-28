/*
 * XREFs of ??$?0PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@12@@shared_count@detail@boost@@QEAA@PEADV?$array_deleter@D@1sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@14@@Z @ 0x1800D3B1C
 * Callers:
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DA21C (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 * Callees:
 *     ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x180167DF8 (--$_Allocate@D@std@@YAPEAD_KPEAD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall boost::detail::shared_count::shared_count(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 *result; // rax

  *a1 = 0LL;
  v8 = *(_QWORD **)(a4 + 16);
  try
  {
    v9 = std::_Allocate<char>(*(_QWORD *)(a4 + 8) + 64LL);
    *v8 = v9 + 64;
    *a1 = v9;
    v10 = *(_QWORD *)(a4 + 8);
    v11 = *(_QWORD *)(a4 + 16);
    *(_DWORD *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 12) = 1;
    *(_QWORD *)v9 = &boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::`vftable';
    *(_QWORD *)(v9 + 16) = a2;
    *(_OWORD *)(v9 + 24) = *(_OWORD *)a3;
    *(_QWORD *)(v9 + 48) = v10;
    *(_QWORD *)(v9 + 56) = v11;
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    result = a1;
  }
  catch ( ... )
  {
    if ( *(_QWORD *)(a3 + 8) )
      *(_QWORD *)(a3 + 8) = 0LL;
    if ( *a1 )
      std::_Tree_buy<std::pair<std::string const,enum Windows::Data::Notifications::_bond_enumerators::ChangeReason::ChangeReason>>::_Freenode0();
    throw;
  }
  return result;
}
