/*
 * XREFs of ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18020BC7C
 * Callers:
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18020BC7C (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18020BE34 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV-$alloca.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$1 @ 0x180242C0A (_bond--StructDef--StructDef_--_1_--dtor$1.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$4 @ 0x180242C4A (_bond--StructDef--StructDef_--_1_--dtor$4.c)
 *     _bond::StructDef::StructDef_::_1_::dtor$10 @ 0x180242C96 (_bond--StructDef--StructDef_--_1_--dtor$10.c)
 *     _bond::TypeDef::TypeDef_::_1_::dtor$0 @ 0x180242D7E (_bond--TypeDef--TypeDef_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x18020BC7C (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1)
{
  char *v1; // rbx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(v1 + 24);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>(v1 + 8);
    operator delete(v1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
