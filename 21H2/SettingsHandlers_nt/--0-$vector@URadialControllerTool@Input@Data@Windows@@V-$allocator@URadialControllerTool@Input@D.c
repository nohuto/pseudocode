/*
 * XREFs of ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018E7F0
 * Callers:
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18018B400 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180190C10 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18019BAD4 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G_ea_18019BAD4.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18018F4AC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Windows::Data::Input::RadialControllerTool **__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool **a1,
        const struct Windows::Data::Input::RadialControllerTool **a2)
{
  Windows::Data::Input::RadialControllerTool *v4; // rbx
  const struct Windows::Data::Input::RadialControllerTool *v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  __int64 v8; // r14
  size_t v9; // rax
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const struct Windows::Data::Input::RadialControllerTool *v14; // rbp
  const struct Windows::Data::Input::RadialControllerTool *i; // rsi

  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v5 = a2[1];
  if ( *a2 == v5 )
    return a1;
  v6 = (__int64)((unsigned __int128)((v5 - *a2) * (__int128)0xE38E38E38E38E39LL) >> 64) >> 3;
  v7 = (v6 >> 63) + v6;
  v8 = 144 * v7;
  v9 = 144 * v7;
  if ( v7 > 0x1C71C71C71C71C7LL )
    v9 = -1LL;
  if ( v9 < 0x1000 )
    goto LABEL_10;
  v10 = v9 + 39;
  if ( v9 + 39 < v9 )
    v10 = -1LL;
  v11 = operator new(v10);
  if ( !v11 )
  {
    v9 = _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
LABEL_10:
    if ( v9 )
      v4 = (Windows::Data::Input::RadialControllerTool *)operator new(v9);
    goto LABEL_12;
  }
  v4 = (Windows::Data::Input::RadialControllerTool *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v4 - 1) = v11;
LABEL_12:
  *a1 = v4;
  a1[1] = v4;
  a1[2] = (Windows::Data::Input::RadialControllerTool *)((char *)v4 + v8);
  v14 = a2[1];
  for ( i = *a2; i != v14; i = (const struct Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
  {
    Windows::Data::Input::RadialControllerTool::RadialControllerTool(v4, i);
    v4 = (Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
  }
  a1[1] = v4;
  return a1;
}
