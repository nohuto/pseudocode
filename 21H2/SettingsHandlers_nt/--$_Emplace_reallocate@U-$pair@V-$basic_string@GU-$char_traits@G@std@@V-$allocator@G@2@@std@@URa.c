/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@1@QEAU21@$$QEAU21@@Z @ 0x18019F150
 * Callers:
 *     ??$copy@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@0@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@0@0V10@@Z @ 0x180199B94 (--$copy@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x18019F58C (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@2@_K1@Z @ 0x18019FA70 (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UR.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Emplace_reallocate<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rax
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r10
  void *v18; // rax
  __int64 v19; // r14
  char **v20; // r10
  char **v21; // rcx
  __int64 v22; // r11
  __int64 v23; // rdx
  char **v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r11
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rdx
  char *v32; // r12
  __int64 v33; // r9
  __int64 v34; // r11
  __int64 v35; // rcx
  __int64 result; // rax
  __int64 v37; // rcx
  __int64 v38; // [rsp+20h] [rbp-38h]
  char **v39; // [rsp+20h] [rbp-38h]
  void *v40; // [rsp+60h] [rbp+8h]
  char **v41; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v6 = (a2 - *a1) / 136;
  v7 = (a1[1] - *a1) / 136;
  if ( v7 == 0x1E1E1E1E1E1E1E1LL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 136;
  v10 = v9 >> 1;
  if ( v9 <= 0x1E1E1E1E1E1E1E1LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 136 * v11;
  if ( v11 > 0x1E1E1E1E1E1E1E1LL )
    v12 = -1LL;
  if ( v12 >= 0x1000 )
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( v14 )
    {
      v17 = ((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v17 - 8) = v14;
      goto LABEL_16;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
  v17 = 0LL;
  if ( v12 )
  {
    v18 = operator new(v12);
    v17 = (unsigned __int64)v18;
  }
LABEL_16:
  v40 = (void *)v17;
  v19 = 136 * v6;
  v38 = v19 + v17 + 136;
  try
  {
    std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
      v19 + v17,
      a3);
    v41 = v21;
    v22 = a1[1];
    v23 = *a1;
    v24 = v20;
    if ( v4 == v22 )
    {
      if ( v23 != v22 )
      {
        do
        {
          std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
            v24,
            v23);
          v24 = (char **)(v26 + v25);
          v23 = v26 + v27;
        }
        while ( v23 != v28 );
      }
    }
    else
    {
      if ( v23 != v4 )
      {
        do
        {
          std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
            v24,
            v23);
          v24 = (char **)(v30 + v29);
          v23 = v30 + v31;
        }
        while ( v23 != v4 );
        v22 = a1[1];
      }
      v41 = v20;
      if ( v4 != v22 )
      {
        v32 = (char *)v20 + v19 - v4 + 136;
        do
        {
          std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
            &v32[v4],
            v4);
          v4 += v33;
        }
        while ( v4 != v34 );
      }
    }
    std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Change_array(
      a1,
      v20,
      v8,
      v11,
      v38);
    result = v19 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Destroy(
      v35,
      v41,
      v39);
    std::allocator<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::deallocate(
      v37,
      v40,
      v11);
    throw;
  }
  return result;
}
