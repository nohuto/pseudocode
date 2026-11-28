/*
 * XREFs of ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7
 * Callers:
 *     ??1SchemaDef@bond@@QAE@XZ @ 0x1009E7F0 (--1SchemaDef@bond@@QAE@XZ.c)
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ @ 0x1009EA59 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??$_Uninit_def_fill_n@PAUStructDef@bond@@IV?$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUStructDef@bond@@IAAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8C0B (--$_Uninit_def_fill_n@PAUStructDef@bond@@IV-$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUSt.c)
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8E4E (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z.c)
 *     ??$_Uninit_move@PAUStructDef@bond@@PAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStructDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8EE2 (--$_Uninit_move@PAUStructDef@bond@@PAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStru.c)
 *     ??$_Uninit_copy@PAUFieldDef@bond@@PAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F35E6 (--$_Uninit_copy@PAUFieldDef@bond@@PAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YGPAUFieldDef@b.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@XZ @ 0x103F38D4 (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAE@XZ.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z @ 0x103F3934 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103F3974 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x103F3D6F (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAE-AV-$_Vector_itera.c)
 * Callees:
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

void __thiscall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  void *v2; // edi
  void *v3; // edi

  v2 = (void *)*((_DWORD *)this + 5);
  if ( v2 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 5));
    operator delete(v2);
    *((_DWORD *)this + 5) = 0;
  }
  v3 = (void *)*((_DWORD *)this + 3);
  if ( v3 )
  {
    bond::TypeDef::~TypeDef(*((bond::TypeDef **)this + 3));
    operator delete(v3);
    *((_DWORD *)this + 3) = 0;
  }
}
