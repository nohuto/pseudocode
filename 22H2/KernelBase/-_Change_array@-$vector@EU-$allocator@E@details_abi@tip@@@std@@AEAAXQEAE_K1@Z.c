/*
 * XREFs of ?_Change_array@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAXQEAE_K1@Z @ 0x1800AF9E4
 * Callers:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A09D8 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800AFFF0 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B3438 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char *__fastcall std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Change_array(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  char *result; // rax

  v6 = *(void **)a1;
  if ( v6 )
    tip::details_abi::RtlFreeFastFailOnErr(v6, a2);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = &a2[a3];
  result = &a2[a4];
  *(_QWORD *)(a1 + 16) = &a2[a4];
  return result;
}
