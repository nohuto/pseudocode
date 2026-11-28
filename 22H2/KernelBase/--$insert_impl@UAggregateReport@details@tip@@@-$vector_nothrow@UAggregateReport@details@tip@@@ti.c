/*
 * XREFs of ??$insert_impl@UAggregateReport@details@tip@@@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NPEAUAggregateReport@details@1@$$QEAU231@@Z @ 0x1800A4018
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AE600 (-TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?ensure@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ @ 0x1800B0988 (-ensure@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ.c)
 */

char __fastcall tip::vector_nothrow<tip::details::AggregateReport>::insert_impl<tip::details::AggregateReport>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdx
  unsigned __int64 v6; // rdi
  char result; // al
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // xmm0_8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // xmm0_8

  v3 = (unsigned __int128)((a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v6 = ((unsigned __int64)v3 >> 63) + (v3 >> 2);
  result = tip::vector_nothrow<tip::details::AggregateReport>::ensure();
  if ( result )
  {
    v8 = a1[2];
    v9 = *a1;
    if ( v6 == v8 )
    {
      *(_OWORD *)(v9 + 24 * v8) = *(_OWORD *)a3;
      *(_QWORD *)(v9 + 24 * v8 + 16) = *(_QWORD *)(a3 + 16);
    }
    else
    {
      *(_OWORD *)(v9 + 24 * v8) = *(_OWORD *)(v9 + 24 * v8 - 24);
      *(_QWORD *)(v9 + 24 * v8 + 16) = *(_QWORD *)(v9 + 24 * v8 - 8);
      v10 = a1[2] - 1;
      if ( v10 > v6 )
      {
        v11 = 24 * v10;
        v12 = v10 - v6;
        do
        {
          v13 = *a1;
          v14 = *(_QWORD *)(v11 + *a1 - 8);
          *(_OWORD *)(v11 + v13) = *(_OWORD *)(v11 + *a1 - 24);
          *(_QWORD *)(v11 + v13 + 16) = v14;
          v11 -= 24LL;
          --v12;
        }
        while ( v12 );
      }
      v15 = *a1;
      v16 = 3 * v6;
      v17 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)(v15 + 8 * v16) = *(_OWORD *)a3;
      *(_QWORD *)(v15 + 8 * v16 + 16) = v17;
    }
    ++a1[2];
    return 1;
  }
  return result;
}
