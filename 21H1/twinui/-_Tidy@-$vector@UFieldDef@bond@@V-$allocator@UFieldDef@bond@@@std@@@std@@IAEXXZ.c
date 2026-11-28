/*
 * XREFs of ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5
 * Callers:
 *     ?_Tidy@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ @ 0x1009EA59 (-_Tidy@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??$_Uninit_def_fill_n@PAUStructDef@bond@@IV?$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUStructDef@bond@@IAAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8C0B (--$_Uninit_def_fill_n@PAUStructDef@bond@@IV-$allocator@UStructDef@bond@@@std@@U12@@std@@YGXPAUSt.c)
 *     ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z @ 0x100C8E4E (-_Reallocate@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IAEXI@Z.c)
 *     ??$_Uninit_move@PAUStructDef@bond@@PAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStructDef@bond@@PAU12@00AAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x100C8EE2 (--$_Uninit_move@PAUStructDef@bond@@PAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YGPAUStru.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103F3974 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x103F3D6F (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAE-AV-$_Vector_itera.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

void __thiscall std::vector<bond::FieldDef>::_Tidy(_DWORD *this)
{
  _DWORD *v1; // edi
  void **v2; // esi
  bond::TypeDef **v3; // ebx
  void **v4; // edi
  bond::TypeDef *v5; // eax
  bond::TypeDef *v7; // [esp+Ch] [ebp-4h]
  bond::TypeDef *v8; // [esp+Ch] [ebp-4h]

  v1 = this;
  v2 = (void **)*this;
  if ( *this )
  {
    if ( v2 != (void **)this[1] )
    {
      v3 = (bond::TypeDef **)(v2 + 40);
      v4 = (void **)this[1];
      do
      {
        v5 = v3[2];
        v7 = v5;
        if ( v5 )
        {
          bond::TypeDef::~TypeDef(v5);
          operator delete(v7);
          v3[2] = 0;
        }
        v8 = *v3;
        if ( *v3 )
        {
          bond::TypeDef::~TypeDef(*v3);
          operator delete(v8);
          *v3 = 0;
        }
        bond::Metadata::~Metadata(v2);
        v2 += 44;
        v3 += 44;
      }
      while ( v2 != v4 );
      v1 = this;
      v2 = (void **)*this;
    }
    operator delete(v2);
    *v1 = 0;
    v1[1] = 0;
    v1[2] = 0;
  }
}
