/*
 * XREFs of ??$_Make_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A2EEC
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@_J1$$QEAU123@U?$less@X@0@@Z @ 0x1800A3584 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U-$less@X@std@@@std@@YAXPEAUAgg.c)
 */

__int64 __fastcall std::_Make_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int128 *v9; // rsi
  __int128 v10; // xmm0
  int v11; // [rsp+20h] [rbp-38h]
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  result = (unsigned __int64)v3 >> 63;
  v7 = ((unsigned __int64)v3 >> 63) + (v3 >> 2);
  v8 = v7 >> 1;
  if ( v7 >> 1 > 0 )
  {
    v9 = (__int128 *)(a1 + 24 * v8);
    do
    {
      v9 = (__int128 *)((char *)v9 - 24);
      LOBYTE(v11) = a3;
      v10 = *v9;
      --v8;
      v13 = *((_QWORD *)v9 + 2);
      v12 = v10;
      result = std::_Pop_heap_hole_by_index<tip::details::AggregateReport *,tip::details::AggregateReport,std::less<void>>(
                 a1,
                 v8,
                 v7,
                 &v12,
                 v11);
    }
    while ( v8 > 0 );
  }
  return result;
}
