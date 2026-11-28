/*
 * XREFs of ??$_Guess_median_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@00U?$less@X@0@@Z @ 0x1800A1618
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YA?AU?$pair@PEAUAggregateReport@details@tip@@PEAU123@@0@PEAUAggregateReport@details@tip@@0U?$less@X@0@@Z @ 0x1800A32AC (--$_Partition_by_median_guess_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YA.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@00U?$less@X@0@@Z @ 0x1800A3030 (--$_Med3_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<tip::details::AggregateReport *,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // r11

  v4 = a3;
  v5 = (a3 - a1) / 24;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) >> 3;
    v7 = 24 * v6;
    v8 = 48 * v6;
    v9 = 24 * v6 + a1;
    std::_Med3_unchecked<tip::details::AggregateReport *,std::less<void>>(a1, v9, 48 * v6 + a1);
    std::_Med3_unchecked<tip::details::AggregateReport *,std::less<void>>(a2 - v7, a2, v7 + a2);
    std::_Med3_unchecked<tip::details::AggregateReport *,std::less<void>>(v4 - v8, v4 - v7, v4);
    a1 = v9;
    a3 = v10;
  }
  return std::_Med3_unchecked<tip::details::AggregateReport *,std::less<void>>(a1, a2, a3);
}
