/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x18019A2D8
 * Callers:
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180197F34 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18018F4AC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z @ 0x18019AD94 (-_Change_array@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialController.c)
 *     ?_Umove@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@00@Z @ 0x18019AEC0 (-_Umove@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        const struct Windows::Data::Input::RadialControllerTool **a1,
        const struct Windows::Data::Input::RadialControllerTool *a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  size_t v11; // rax
  size_t v12; // rcx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  Windows::Data::Input::RadialControllerTool *v16; // rbx
  Windows::Data::Input::RadialControllerTool *v17; // rax
  __int64 v18; // r12
  Windows::Data::Input::RadialControllerTool *v19; // rsi
  __int64 v20; // rcx
  const struct Windows::Data::Input::RadialControllerTool *v21; // rax
  const struct Windows::Data::Input::RadialControllerTool *v22; // r14
  Windows::Data::Input::RadialControllerTool *v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 result; // rax
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+20h] [rbp-68h]
  const struct Windows::Data::Input::RadialControllerTool *v30; // [rsp+28h] [rbp-60h]
  __int64 v31; // [rsp+90h] [rbp+8h]
  __int64 v33; // [rsp+A8h] [rbp+20h]

  v5 = (a2 - *a1) / 144;
  v6 = (a1[1] - *a1) / 144;
  if ( v6 == 0x1C71C71C71C71C7LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 144;
  v9 = v8 >> 1;
  if ( v8 <= 0x1C71C71C71C71C7LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v28 = v10;
  v11 = 144 * v10;
  if ( v10 > 0x1C71C71C71C71C7LL )
    v11 = -1LL;
  if ( v11 >= 0x1000 )
  {
    v12 = v11 + 39;
    if ( v11 + 39 < v11 )
      v12 = -1LL;
    v13 = operator new(v12);
    if ( v13 )
    {
      v16 = (Windows::Data::Input::RadialControllerTool *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v16 - 1) = v13;
      goto LABEL_16;
    }
    v11 = _o__invalid_parameter_noinfo_noreturn(v15, v14);
    __debugbreak();
  }
  v16 = 0LL;
  if ( v11 )
  {
    v17 = (Windows::Data::Input::RadialControllerTool *)operator new(v11);
    v16 = v17;
  }
LABEL_16:
  v18 = 144 * v5;
  v19 = (Windows::Data::Input::RadialControllerTool *)((char *)v16 + 144 * v5);
  v33 = (__int64)v19 + 144;
  try
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(v19, a3);
    v31 = (__int64)v19;
    v21 = a1[1];
    v30 = v21;
    v22 = *a1;
    if ( a2 == v21 )
    {
      v23 = v16;
      while ( v22 != v21 )
      {
        Windows::Data::Input::RadialControllerTool::RadialControllerTool(v23, v22);
        v23 = (Windows::Data::Input::RadialControllerTool *)((char *)v23 + 144);
        v22 = (const struct Windows::Data::Input::RadialControllerTool *)((char *)v22 + 144);
        v21 = v30;
      }
    }
    else
    {
      std::vector<Windows::Data::Input::RadialControllerTool>::_Umove(v20, *a1, a2, v16, v10);
      v31 = (__int64)v16;
      std::vector<Windows::Data::Input::RadialControllerTool>::_Umove(v24, a2, a1[1], v33, v29);
    }
    std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array(a1, v16, v7, v10);
    result = (__int64)*a1 + v18;
  }
  catch ( ... )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(v25, v31, v33);
    std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v27, v16, v28);
    throw;
  }
  return result;
}
