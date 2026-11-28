/*
 * XREFs of ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z @ 0x100C8D83
 * Callers:
 *     ??0PremadeSchemas@bond@@QAE@XZ @ 0x100C8F49 (--0PremadeSchemas@bond@@QAE@XZ.c)
 * Callees:
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ @ 0x1009EA59 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??$_Uninit_def_fill_n@PAUStructDef@bond@@IV?$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUStructDef@bond@@IAAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8C0B (--$_Uninit_def_fill_n@PAUStructDef@bond@@IV-$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUSt.c)
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8DFE (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x103F3D6F (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAE-AV-$_Vector_itera.c)
 */

unsigned int __thiscall std::vector<bond::StructDef>::resize(int this, int a2)
{
  unsigned int result; // eax
  int v4[5]; // [esp+10h] [ebp-14h] BYREF

  v4[0] = this;
  result = (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 168;
  if ( result > 1 )
    return std::vector<bond::StructDef>::erase(v4, *(_DWORD *)this + 168, *(_DWORD *)(this + 4));
  if ( !result )
  {
    std::vector<bond::StructDef>::_Reserve(1);
    v4[4] = 0;
    std::_Uninit_def_fill_n<bond::StructDef *,unsigned int,std::allocator<bond::StructDef>,bond::StructDef>(
      *(bond::Metadata **)(this + 4),
      1 - (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 168,
      *(_DWORD *)(this + 4),
      *(_DWORD *)(this + 4),
      v4[0]);
    result = 168 * ((*(_DWORD *)(this + 4) - *(_DWORD *)this) / 168);
    *(_DWORD *)(this + 4) = *(_DWORD *)(this + 4) - result + 168;
  }
  return result;
}
