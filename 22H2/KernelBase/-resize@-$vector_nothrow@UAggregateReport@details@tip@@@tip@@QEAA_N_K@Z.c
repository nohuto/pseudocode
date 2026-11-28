/*
 * XREFs of ?resize@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1E1C
 * Callers:
 *     ??$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A4A78 (--$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@U.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1950 (-reserve@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z.c)
 */

char __fastcall tip::vector_nothrow<tip::details::AggregateReport>::resize(__int64 a1, unsigned __int64 a2)
{
  char result; // al
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char *v8; // rcx

  if ( a2 <= *(_QWORD *)(a1 + 8)
    || (result = tip::vector_nothrow<tip::details::AggregateReport>::reserve((char **)a1, a2)) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( a2 > v5 )
    {
      v6 = 24 * v5;
      v7 = a2 - v5;
      do
      {
        v8 = *(char **)a1;
        *(_QWORD *)&v8[v6 + 16] = 0LL;
        *(_DWORD *)&v8[v6 + 20] = 0;
        *(_QWORD *)&v8[v6] = 0LL;
        *(_QWORD *)&v8[v6 + 8] = 0LL;
        v6 += 24LL;
        --v7;
      }
      while ( v7 );
    }
    *(_QWORD *)(a1 + 16) = a2;
    return 1;
  }
  return result;
}
