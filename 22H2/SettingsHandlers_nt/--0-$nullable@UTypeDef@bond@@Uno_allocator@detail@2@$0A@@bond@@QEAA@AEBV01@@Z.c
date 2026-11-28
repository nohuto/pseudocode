/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18020B200
 * Callers:
 *     ??0StructDef@bond@@QEAA@AEBU01@@Z @ 0x18020AEC8 (--0StructDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18020B200 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x18020B29C (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x18020B200 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  _WORD *v4; // rbx

  v3 = *(_QWORD *)(a2 + 8);
  if ( v3 )
  {
    v4 = operator new(0x30uLL);
    *(_DWORD *)v4 = *(_DWORD *)v3;
    v4[2] = *(_WORD *)(v3 + 4);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      v4 + 4,
      v3 + 8);
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
      v4 + 12,
      v3 + 24);
    *((_BYTE *)v4 + 40) = *(_BYTE *)(v3 + 40);
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return a1;
}
