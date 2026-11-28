/*
 * XREFs of ??$_Move@PAUStructDef@bond@@PAU12@@std@@YGPAUStructDef@bond@@PAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103F358F
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x103F3D6F (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QAE-AV-$_Vector_itera.c)
 * Callees:
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z @ 0x103F3934 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103F3974 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4Metadata@bond@@QAEAAU01@ABU01@@Z @ 0x103F3C66 (--4Metadata@bond@@QAEAAU01@ABU01@@Z.c)
 */

int __fastcall std::_Move<bond::StructDef *,bond::StructDef *>(int a1, int a2, int a3, int a4)
{
  int i; // ebx

  for ( i = a1; i != a2; a3 += 168 )
  {
    bond::Metadata::operator=(i);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(i + 144);
    std::vector<bond::FieldDef>::operator=(i + 152);
    i += 168;
  }
  return a3;
}
