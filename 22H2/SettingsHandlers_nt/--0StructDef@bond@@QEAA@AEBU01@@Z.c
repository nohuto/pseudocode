/*
 * XREFs of ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x18020AEC8
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18020AB6C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV?$allocator@UFieldDef@bond@@@0@@Z @ 0x18020A968 (--$_Destroy_range@V-$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@0AEAV-$allocato.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x18020B124 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18020B200 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x18020B29C (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
bond::StructDef *__fastcall bond::StructDef::StructDef(bond::StructDef *this, const struct bond::Metadata **a2)
{
  const struct bond::Metadata *v4; // rdi
  _WORD *v5; // rbx
  const struct bond::Metadata *v6; // rax
  const struct bond::Metadata *v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r15
  size_t v10; // rax
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  bond::Metadata *v15; // rbx
  const struct bond::Metadata *v16; // r13
  const struct bond::Metadata *v17; // rbp
  char *v18; // rsi
  const struct bond::TypeDef *v19; // r12
  __int64 v20; // rax
  const struct bond::TypeDef *v21; // r12
  __int64 v22; // rax
  bond::TypeDef *v24; // [rsp+20h] [rbp-78h]
  bond::TypeDef *v25; // [rsp+28h] [rbp-70h]

  bond::Metadata::Metadata(this, (const struct bond::Metadata *)a2);
  v4 = a2[24];
  if ( v4 )
  {
    v5 = operator new(0x30uLL);
    *(_DWORD *)v5 = *(_DWORD *)v4;
    v5[2] = *((_WORD *)v4 + 2);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      v5 + 4,
      (char *)v4 + 8);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      v5 + 12,
      (char *)v4 + 24);
    *((_BYTE *)v5 + 40) = *((_BYTE *)v4 + 40);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 24) = v5;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  v6 = a2[25];
  v7 = a2[26];
  if ( v6 == v7 )
    return this;
  v8 = (v7 - v6) / 240;
  v9 = 240 * v8;
  v10 = 240 * v8;
  if ( v8 > 0x111111111111111LL )
    v10 = -1LL;
  if ( v10 < 0x1000 )
    goto LABEL_13;
  v11 = v10 + 39;
  if ( v10 + 39 < v10 )
    v11 = -1LL;
  v12 = operator new(v11);
  if ( !v12 )
  {
    v10 = _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
LABEL_13:
    if ( v10 )
      v15 = (bond::Metadata *)operator new(v10);
    else
      v15 = 0LL;
    goto LABEL_16;
  }
  v15 = (bond::Metadata *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v15 - 1) = v12;
LABEL_16:
  *((_QWORD *)this + 25) = v15;
  *((_QWORD *)this + 26) = v15;
  *((_QWORD *)this + 27) = (char *)v15 + v9;
  v16 = a2[26];
  v17 = a2[25];
  if ( v17 != v16 )
  {
    v18 = (char *)v17 + 224;
    do
    {
      bond::Metadata::Metadata(v15, v17);
      *((_WORD *)v15 + 92) = *((_WORD *)v18 - 20);
      *((_DWORD *)v15 + 48) = *((_DWORD *)v18 - 8);
      *((_WORD *)v15 + 98) = *((_WORD *)v18 - 14);
      v19 = (const struct bond::TypeDef *)*((_QWORD *)v18 - 2);
      if ( v19 )
      {
        v24 = (bond::TypeDef *)operator new(0x30uLL);
        v20 = bond::TypeDef::TypeDef(v24, v19);
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)v15 + 26) = v20;
      v21 = *(const struct bond::TypeDef **)v18;
      if ( *(_QWORD *)v18 )
      {
        v25 = (bond::TypeDef *)operator new(0x30uLL);
        v22 = bond::TypeDef::TypeDef(v25, v21);
      }
      else
      {
        v22 = 0LL;
      }
      *((_QWORD *)v15 + 28) = v22;
      *((_BYTE *)v15 + 232) = v18[8];
      v15 = (bond::Metadata *)((char *)v15 + 240);
      v17 = (const struct bond::Metadata *)((char *)v17 + 240);
      v18 += 240;
    }
    while ( v17 != v16 );
  }
  std::_Destroy_range<std::allocator<bond::FieldDef>>((char **)v15, (char **)v15);
  *((_QWORD *)this + 26) = v15;
  return this;
}
