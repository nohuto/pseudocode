/*
 * XREFs of ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18020BDD0
 * Callers:
 *     ??1SchemaDef@bond@@QEAA@XZ @ 0x18020BB80 (--1SchemaDef@bond@@QEAA@XZ.c)
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18020BDD0 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18020BF08 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV-$allocato.c)
 * Callees:
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18020BDD0 (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 8);
  if ( v1 )
  {
    if ( v1[4] )
    {
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v1 + 3, v1 + 3);
      v1[4] = 0LL;
    }
    if ( v1[2] )
    {
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy(v1 + 1, v1 + 1);
      v1[2] = 0LL;
    }
    operator delete(v1);
  }
}
