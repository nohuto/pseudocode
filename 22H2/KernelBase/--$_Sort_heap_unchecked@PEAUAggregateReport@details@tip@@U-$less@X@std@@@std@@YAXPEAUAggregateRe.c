/*
 * XREFs of ??$_Sort_heap_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A37E8
 * Callers:
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A39D4 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 * Callees:
 *     ??$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@_J1$$QEAU123@U?$less@X@0@@Z @ 0x1800A3584 (--$_Pop_heap_hole_by_index@PEAUAggregateReport@details@tip@@U123@U-$less@X@std@@@std@@YAXPEAUAgg.c)
 */

unsigned __int64 __fastcall std::_Sort_heap_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 result; // rax
  __int128 *v6; // rdi
  __int64 v7; // xmm1_8
  __int64 v8; // rcx
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h]

  v4 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
  result = v4 >> 63;
  if ( (__int64)((v4 >> 63) + v4) >= 2 )
  {
    v6 = (__int128 *)(a2 - 24);
    do
    {
      v7 = *((_QWORD *)v6 + 2);
      v9 = *v6;
      *v6 = *(_OWORD *)a1;
      v10 = v7;
      *((_QWORD *)v6 + 2) = *(_QWORD *)(a1 + 16);
      std::_Pop_heap_hole_by_index<tip::details::AggregateReport *,tip::details::AggregateReport,std::less<void>>(
        a1,
        0LL,
        ((__int64)v6 - a1) / 24,
        (__int64)&v9);
      v6 = (__int128 *)((char *)v6 - 24);
      v8 = (__int64)v6 - a1 + 24;
      result = (unsigned __int64)((unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    }
    while ( v8 / 24 >= 2 );
  }
  return result;
}
