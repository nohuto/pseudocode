/*
 * XREFs of ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A1040
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x1800A6984 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip@@PEAU123@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@Z @ 0x1800A3B38 (--$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip@@PEAU123@U-$allocator@UTestIdentif.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A6C0C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0188 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B33E0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B3438 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800B6AD0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 */

char *__fastcall std::vector<tip::details::TestIdentifierAndProps,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip::details::TestIdentifierAndProps>(
        __int64 *a1,
        PVOID a2,
        __int64 a3)
{
  __int64 v4; // r9
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // r15
  char *FastFailOnErr; // rdi
  char *v15; // r8
  char *v16; // rsi
  PVOID v17; // rdx
  __int64 v18; // rcx
  void *v19; // rdx
  char *result; // rax
  UINT v21; // eax
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (__int64)a2 - *a1;
  v7 = a1[1] - *a1;
  v8 = v4 / 56;
  if ( v7 / 56 == 0x492492492492492LL )
    std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
  v9 = v7 / 56 + 1;
  v10 = (a1[2] - *a1) / 56;
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  if ( v12 > 0x492492492492492LL )
  {
    v21 = wil::verify_hresult<long>(0x8000000B);
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x29,
      (unsigned int)"mincore\\testinproduction\\lib\\tip_memory.h",
      (const char *)v21,
      v22);
    JUMPOUT(0x1800A11D8LL);
  }
  v13 = 56 * v12;
  FastFailOnErr = (char *)tip::details_abi::RtlAllocateFastFailOnErr(56 * v12, v10);
  v15 = FastFailOnErr;
  v16 = &FastFailOnErr[56 * v8];
  *(_OWORD *)v16 = *(_OWORD *)a3;
  *((_OWORD *)v16 + 1) = *(_OWORD *)(a3 + 16);
  *((_OWORD *)v16 + 2) = *(_OWORD *)(a3 + 32);
  *((_QWORD *)v16 + 6) = *(_QWORD *)(a3 + 48);
  v17 = (PVOID)a1[1];
  v18 = *a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<tip::details::TestIdentifierAndProps *,tip::details::TestIdentifierAndProps *,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>(
      v18,
      a2,
      FastFailOnErr);
    v17 = (PVOID)a1[1];
    v15 = v16 + 56;
    v18 = (__int64)a2;
  }
  std::_Uninitialized_move<tip::details::TestIdentifierAndProps *,tip::details::TestIdentifierAndProps *,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>(
    v18,
    v17,
    v15);
  if ( *a1 )
    tip::details_abi::RtlFreeFastFailOnErr((PVOID)*a1, v19);
  result = v16;
  a1[1] = (__int64)&FastFailOnErr[56 * v9];
  *a1 = (__int64)FastFailOnErr;
  a1[2] = (__int64)&FastFailOnErr[v13];
  return result;
}
