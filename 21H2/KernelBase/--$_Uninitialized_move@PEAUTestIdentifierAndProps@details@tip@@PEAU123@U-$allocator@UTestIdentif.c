/*
 * XREFs of ??$_Uninitialized_move@PEAUTestIdentifierAndProps@details@tip@@PEAU123@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@YAPEAUTestIdentifierAndProps@details@tip@@QEAU123@0PEAU123@AEAU?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@Z @ 0x1800A3B98
 * Callers:
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x1800A10A0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move<tip::details::TestIdentifierAndProps *,tip::details::TestIdentifierAndProps *,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(a1 + 32);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(a1 + 48);
    a3 += 56LL;
    a1 += 56LL;
  }
  return a3;
}
