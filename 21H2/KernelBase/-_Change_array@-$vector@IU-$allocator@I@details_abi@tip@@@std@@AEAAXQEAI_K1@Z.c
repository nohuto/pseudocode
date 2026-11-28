/*
 * XREFs of ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAXQEAI_K1@Z @ 0x1800AFF2C
 * Callers:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0C3C (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B0558 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char *__fastcall std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Change_array(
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
  *(_QWORD *)(a1 + 8) = &a2[4 * a3];
  result = &a2[4 * a4];
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
