/*
 * XREFs of ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x18042A0E0
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18006451C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x18000F104 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x180019A34 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180429AC0 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x180429B2C (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180429B8C (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180429E4C (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?clear@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ @ 0x18042A04C (-clear@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::vector<bond::StructDef>::erase(__int64 *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  bond::TypeDef **v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rbx
  bond::TypeDef **v10; // rbx
  __int64 v11; // rdx
  bond::TypeDef *v12; // r15
  __int64 *result; // rax

  if ( a3 == *a1 && a4 == a1[1] )
  {
    std::vector<bond::StructDef>::clear(a1, (__int64)a2);
  }
  else if ( a3 != a4 )
  {
    v7 = (bond::TypeDef **)a1[1];
    v8 = a3;
    if ( (bond::TypeDef **)a4 != v7 )
    {
      v9 = a4 - a3;
      do
      {
        bond::Metadata::operator=(v8, v9 + v8, a3, a4);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v8 + 184, v8 + v9 + 184);
        std::vector<bond::FieldDef>::operator=(v8 + 200, (__int64 *)(v8 + v9 + 200));
        v8 += 224LL;
      }
      while ( (bond::TypeDef **)(v9 + v8) != v7 );
      v7 = (bond::TypeDef **)a1[1];
    }
    if ( (bond::TypeDef **)v8 != v7 )
    {
      v10 = (bond::TypeDef **)(v8 + 192);
      do
      {
        std::vector<bond::FieldDef>::_Tidy((__int64)(v10 + 1), (__int64)a2);
        v12 = *v10;
        if ( *v10 )
        {
          bond::TypeDef::~TypeDef(*v10);
          operator delete(v12);
          *v10 = 0LL;
        }
        bond::Metadata::~Metadata((void **)v10 - 24, v11);
        v10 += 28;
      }
      while ( v10 - 24 != v7 );
    }
    a1[1] = v8;
  }
  result = a2;
  *a2 = a3;
  return result;
}
