/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x103F3D6F
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z @ 0x100C8D83 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAEXI@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QAE@XZ @ 0x1009EAB9 (--1Metadata@bond@@QAE@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ @ 0x100A1DC5 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IAEXXZ.c)
 *     ??$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F358F (--$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_ta.c)
 *     ??1TypeDef@bond@@QAE@XZ @ 0x103F38F7 (--1TypeDef@bond@@QAE@XZ.c)
 */

int *__thiscall std::vector<bond::StructDef>::erase(int *this, int *a2, int a3, int a4)
{
  int v4; // eax
  int *v5; // edi
  int v6; // esi
  int v7; // ebx
  bond::TypeDef *v8; // eax
  int v9; // ebx
  int v10; // esi
  int v11; // edi
  bond::TypeDef *v14; // [esp+10h] [ebp-4h]
  bond::TypeDef *v15; // [esp+10h] [ebp-4h]

  v4 = a3;
  v5 = this;
  v6 = *this;
  if ( a3 == *this && (v7 = this[1], a4 == v7) )
  {
    if ( v6 != v7 )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy((_DWORD *)(v6 + 152));
        v8 = *(bond::TypeDef **)(v6 + 148);
        v14 = v8;
        if ( v8 )
        {
          bond::TypeDef::~TypeDef(v8);
          operator delete(v14);
          *(_DWORD *)(v6 + 148) = 0;
        }
        bond::Metadata::~Metadata((void **)v6);
        v6 += 168;
      }
      while ( v6 != v7 );
      v6 = *v5;
      v4 = a3;
    }
    v5[1] = v6;
  }
  else if ( a3 != a4 )
  {
    v9 = std::_Move<bond::StructDef *,bond::StructDef *>(a4, this[1], a3, (int)this);
    if ( v9 != v5[1] )
    {
      v10 = v9 + 148;
      v11 = v5[1];
      do
      {
        std::vector<bond::FieldDef>::_Tidy((_DWORD *)(v10 + 4));
        v15 = *(bond::TypeDef **)v10;
        if ( *(_DWORD *)v10 )
        {
          bond::TypeDef::~TypeDef(*(bond::TypeDef **)v10);
          operator delete(v15);
          *(_DWORD *)v10 = 0;
        }
        bond::Metadata::~Metadata((void **)(v10 - 148));
        v10 += 168;
      }
      while ( v10 - 148 != v11 );
      v5 = this;
    }
    v4 = a3;
    v5[1] = v9;
  }
  *a2 = v4;
  return a2;
}
