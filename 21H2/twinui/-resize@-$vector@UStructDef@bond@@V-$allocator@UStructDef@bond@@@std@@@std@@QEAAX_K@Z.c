/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x1800648F4
 * Callers:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18006466C (--0PremadeSchemas@bond@@QEAA@XZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180064838 (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180064B30 (--$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV-$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEA.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18042BC80 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 */

__int64 __fastcall std::vector<bond::StructDef>::resize(__int64 a1)
{
  __int64 v2; // r8
  unsigned __int64 v3; // rcx
  __int64 result; // rax
  unsigned __int64 v5; // rcx
  __int64 *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = (__int64 *)a1;
  v2 = *(_QWORD *)a1;
  v3 = (__int64)((unsigned __int128)((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) * (__int128)0x4924924924924925LL) >> 64) >> 6;
  result = v3 >> 63;
  v5 = (v3 >> 63) + v3;
  if ( v5 > 1 )
    return std::vector<bond::StructDef>::erase(a1, &v6, v2 + 224);
  if ( !v5 )
  {
    std::vector<bond::StructDef>::_Reserve((_QWORD *)a1, 1uLL);
    try
    {
      std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(*(bond::Metadata **)(a1 + 8));
      result = 224 * ((*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 224LL);
      *(_QWORD *)(a1 + 8) = *(_QWORD *)(a1 + 8) - result + 224;
    }
    catch ( ... )
    {
      std::vector<bond::StructDef>::_Tidy(v6);
      throw;
    }
  }
  return result;
}
