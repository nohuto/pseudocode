/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800087C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x18020B9F8 (--0Metadata@bond@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV?$allocator@UStructDef@bond@@@0@@Z @ 0x18020BE34 (--$_Destroy_range@V-$allocator@UStructDef@bond@@@std@@@std@@YAXPEAUStructDef@bond@@0AEAV-$alloca.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18020C10C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UStructDef@bond@@V-$allocator@UStructDef@b.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18022AB9C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
int bond::_dynamic_initializer_for__g_premadeSchemas__()
{
  _DWORD *v0; // rsi
  unsigned int i; // ebp
  bond::Metadata *v2; // rdi
  __int64 v3; // r9
  unsigned __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rbx

  v0 = &bond::g_premadeSchemas;
  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::SchemaDef,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
  for ( i = 0; i <= 0x7F; ++i )
  {
    v0[6] = i;
    if ( i == 10 )
    {
      v2 = (bond::Metadata *)*((_QWORD *)v0 + 1);
      v3 = *(_QWORD *)v0;
      v4 = ((__int64)v2 - *(_QWORD *)v0) / 224;
      if ( v4 <= 1 )
      {
        if ( !v4 )
        {
          if ( (*((_QWORD *)v0 + 2) - v3) / 224 )
          {
            v6 = 1LL;
            do
            {
              bond::Metadata::Metadata(v2);
              *((_QWORD *)v2 + 24) = 0LL;
              *((_QWORD *)v2 + 25) = 0LL;
              *((_QWORD *)v2 + 26) = 0LL;
              *((_QWORD *)v2 + 27) = 0LL;
              v2 = (bond::Metadata *)((char *)v2 + 224);
              --v6;
            }
            while ( v6 );
            std::_Destroy_range<std::allocator<bond::StructDef>>(v2, v2);
            *((_QWORD *)v0 + 1) = v2;
          }
          else
          {
            std::vector<bond::StructDef>::_Resize_reallocate<std::_Value_init_tag>(v0);
          }
        }
      }
      else
      {
        v5 = v3 + 224;
        std::_Destroy_range<std::allocator<bond::StructDef>>(v3 + 224, *((_QWORD *)v0 + 1));
        *((_QWORD *)v0 + 1) = v5;
      }
    }
    v0 += 18;
  }
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
