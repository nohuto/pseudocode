/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18020AB6C
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800087C0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18020A458 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18020A894 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV-$alloca.c)
 *     ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x18020AEC8 (--0StructDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
char *__fastcall std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(__int64 *a1)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r14
  size_t v6; // rax
  size_t v7; // rcx
  void *v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  bond::StructDef *v11; // rdi
  bond::Metadata *v12; // rbx
  __int64 i; // r12
  const struct bond::StructDef *v14; // r12
  const struct bond::StructDef *v15; // r15
  bond::StructDef *v16; // rbx
  void *v17; // r8
  unsigned __int64 v18; // rdx
  char *result; // rax

  v2 = (a1[1] - *a1) / 224;
  v3 = (a1[2] - *a1) / 224;
  v4 = v3 >> 1;
  if ( v3 <= 0x124924924924924LL - (v3 >> 1) )
  {
    v5 = v4 + v3;
    if ( !(v4 + v3) )
      v5 = 1LL;
  }
  else
  {
    v5 = 1LL;
  }
  v6 = 224 * v5;
  if ( v5 > 0x124924924924924LL )
    v6 = -1LL;
  if ( v6 < 0x1000 )
  {
    if ( v6 )
      v11 = (bond::StructDef *)operator new(v6);
    else
      v11 = 0LL;
  }
  else
  {
    v7 = v6 + 39;
    if ( v6 + 39 < v6 )
      v7 = -1LL;
    v8 = operator new(v7);
    if ( !v8 )
      goto LABEL_27;
    v11 = (bond::StructDef *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v11 - 1) = v8;
  }
  v12 = (bond::StructDef *)((char *)v11 + 224 * v2);
  for ( i = 1 - v2; i; --i )
  {
    bond::Metadata::Metadata(v12);
    *((_QWORD *)v12 + 24) = 0LL;
    *((_QWORD *)v12 + 25) = 0LL;
    *((_QWORD *)v12 + 26) = 0LL;
    *((_QWORD *)v12 + 27) = 0LL;
    v12 = (bond::Metadata *)((char *)v12 + 224);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>((__int64)v12, (__int64)v12);
  v14 = (const struct bond::StructDef *)a1[1];
  v15 = (const struct bond::StructDef *)*a1;
  v16 = v11;
  while ( v15 != v14 )
  {
    bond::StructDef::StructDef(v16, v15);
    v16 = (bond::StructDef *)((char *)v16 + 224);
    v15 = (const struct bond::StructDef *)((char *)v15 + 224);
  }
  std::_Destroy_range<std::allocator<bond::StructDef>>((__int64)v16, (__int64)v16);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<bond::StructDef>>(*a1, a1[1]);
    v17 = (void *)*a1;
    v18 = 224 * ((a1[2] - *a1) / 224);
    if ( v18 < 0x1000 )
    {
LABEL_25:
      operator delete(v17);
      goto LABEL_26;
    }
    v9 = v18 + 39;
    v10 = *((_QWORD *)v17 - 1);
    if ( (unsigned __int64)v17 - v10 - 8 <= 0x1F )
    {
      v17 = (void *)*((_QWORD *)v17 - 1);
      goto LABEL_25;
    }
LABEL_27:
    _o__invalid_parameter_noinfo_noreturn(v10, v9);
    __debugbreak();
    JUMPOUT(0x18020ADC5LL);
  }
LABEL_26:
  *a1 = (__int64)v11;
  a1[1] = (__int64)v11 + 224;
  result = (char *)v11 + 224 * v5;
  a1[2] = (__int64)result;
  return result;
}
