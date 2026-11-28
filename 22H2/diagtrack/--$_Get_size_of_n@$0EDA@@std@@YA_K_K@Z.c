/*
 * XREFs of ??$_Get_size_of_n@$0EDA@@std@@YA_K_K@Z @ 0x18015F8FC
 * Callers:
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18015F72C (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<1072>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 1072 * a1;
  if ( a1 > 0x3D226357E16ECELL )
    return -1LL;
  return result;
}
