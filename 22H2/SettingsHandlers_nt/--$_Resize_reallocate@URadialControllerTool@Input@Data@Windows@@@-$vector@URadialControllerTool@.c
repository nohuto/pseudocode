/*
 * XREFs of ??$_Resize_reallocate@URadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801A8988
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1801A79A0 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialC.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18018E6CC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Resize_reallocate<Windows::Data::Input::RadialControllerTool>(
        const struct Windows::Data::Input::RadialControllerTool **a1,
        unsigned __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 v5; // r13
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  size_t v9; // rax
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  Windows::Data::Input::RadialControllerTool *v14; // rdi
  Windows::Data::Input::RadialControllerTool *v15; // rbx
  unsigned __int64 i; // r15
  const struct Windows::Data::Input::RadialControllerTool *v17; // r13
  const struct Windows::Data::Input::RadialControllerTool *v18; // r15
  Windows::Data::Input::RadialControllerTool *v19; // rbx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+80h] [rbp+8h]
  struct Windows::Data::Input::RadialControllerTool *v27; // [rsp+90h] [rbp+18h]
  __int64 v28; // [rsp+98h] [rbp+20h]

  v27 = a3;
  if ( a2 > 0x1C71C71C71C71C7LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v5 = (a1[1] - *a1) / 144;
  v6 = (a1[2] - *a1) / 144;
  v7 = v6 >> 1;
  if ( v6 <= 0x1C71C71C71C71C7LL - (v6 >> 1) )
  {
    v8 = v7 + v6;
    if ( v7 + v6 < a2 )
      v8 = a2;
  }
  else
  {
    v8 = a2;
  }
  v9 = 144 * v8;
  if ( v8 > 0x1C71C71C71C71C7LL )
    v9 = -1LL;
  if ( v9 >= 0x1000 )
  {
    v10 = v9 + 39;
    if ( v9 + 39 < v9 )
      v10 = -1LL;
    v11 = operator new(v10);
    if ( v11 )
    {
      v14 = (Windows::Data::Input::RadialControllerTool *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v14 - 1) = v11;
      goto LABEL_13;
    }
    v9 = _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
  if ( !v9 )
  {
    v14 = 0LL;
    goto LABEL_18;
  }
  v14 = (Windows::Data::Input::RadialControllerTool *)operator new(v9);
LABEL_13:
  a3 = v27;
LABEL_18:
  v15 = (Windows::Data::Input::RadialControllerTool *)((char *)v14 + 144 * v5);
  v28 = (__int64)v15;
  try
  {
    for ( i = a2 - v5; i; --i )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v15, a3);
      v15 = (Windows::Data::Input::RadialControllerTool *)((char *)v15 + 144);
      a3 = v27;
    }
    v26 = (__int64)v15;
    v17 = a1[1];
    v18 = *a1;
    v19 = v14;
    while ( v18 != v17 )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v19, v18);
      v19 = (Windows::Data::Input::RadialControllerTool *)((char *)v19 + 144);
      v18 = (const struct Windows::Data::Input::RadialControllerTool *)((char *)v18 + 144);
    }
    v20 = v8;
    v21 = a2;
    v22 = (__int64)v14;
    v23 = (__int64)a1;
  }
  catch ( ... )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(v23, v28, v26);
    std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v25, v14, v8);
    throw;
  }
  return std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(v23, v22, v21, v20);
}
