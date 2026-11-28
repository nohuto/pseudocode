/*
 * XREFs of ??$_Uninit_def_fill_n@PAUStructDef@bond@@IV?$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUStructDef@bond@@IAAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8C0B
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z @ 0x100C8D83 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??0Metadata@bond@@QAE@XZ @ 0x100C72E8 (--0Metadata@bond@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

bond::Metadata *__fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned int,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::Metadata *a1,
        int a2,
        int a3,
        int a4,
        int a5)
{
  bond::Metadata *result; // eax

  while ( a2 )
  {
    result = bond::Metadata::Metadata(a1);
    *((_DWORD *)a1 + 37) = 0;
    --a2;
    *((_DWORD *)a1 + 38) = 0;
    *((_DWORD *)a1 + 39) = 0;
    *((_DWORD *)a1 + 40) = 0;
    a1 = (bond::Metadata *)((char *)a1 + 168);
  }
  return result;
}
