/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180019A34
 * Callers:
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ @ 0x1800123EC (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180064324 (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 *     _std::_Uninit_move_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x1800F7988 (_std--_Uninit_move_bond--StructDef___bond--StructDef___std--allocator_bond--StructDef__bond--Str.c)
 *     _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x1800F7A35 (_std--_Uninit_def_fill_n_bond--StructDef___unsigned___int64_std--allocator_bond--StructDef__bond.c)
 *     _std::vector_bond::FieldDef_std::allocator_bond::FieldDef___::operator__::_1_::catch$4 @ 0x180429E25 (_std--vector_bond--FieldDef_std--allocator_bond--FieldDef___--operator__--_1_--catch$4.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x18042A04C (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18042A0E0 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18000F104 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180429AC0 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::FieldDef>::_Tidy(__int64 a1, __int64 a2)
{
  void **v2; // rbx
  void **v4; // r14
  bond::TypeDef **v5; // rsi
  bond::TypeDef *v6; // rbp
  bond::TypeDef *v7; // rbp

  v2 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(void ***)(a1 + 8);
    if ( v2 != v4 )
    {
      v5 = (bond::TypeDef **)(v2 + 26);
      do
      {
        v6 = v5[2];
        if ( v6 )
        {
          bond::TypeDef::~TypeDef(v5[2]);
          operator delete(v6);
          v5[2] = 0LL;
        }
        v7 = *v5;
        if ( *v5 )
        {
          bond::TypeDef::~TypeDef(*v5);
          operator delete(v7);
          *v5 = 0LL;
        }
        bond::Metadata::~Metadata(v2, a2);
        v2 += 30;
        v5 += 30;
      }
      while ( v2 != v4 );
      v2 = *(void ***)a1;
    }
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
