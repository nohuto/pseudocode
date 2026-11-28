/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802883F8
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800C88F0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ?ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ @ 0x180287BA8 (-ExecuteClickCommand@InputGlobalToolHandler@@QEAAJXZ.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180287EF0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x180288780 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C3C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800E173C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802877D0 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x180288BFC (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        PCNZWCH lpString2,
        _QWORD **a2,
        unsigned __int8 *a3,
        __int64 a4)
{
  _QWORD *v6; // r12
  _QWORD *v8; // rbx
  const WCHAR **v9; // r14
  const WCHAR *v10; // rcx
  const WCHAR *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdi
  int StringOrdinal; // eax
  const WCHAR *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdi
  int v18; // eax
  const WCHAR *v19; // rdx
  __int64 v20; // rcx
  _QWORD *i; // rax

  *a3 = 0;
  v6 = *a2;
  v8 = (_QWORD *)**a2;
  while ( v8 != v6 )
  {
    v9 = (const WCHAR **)(v8 + 4);
    if ( v8[7] < 8uLL )
      v10 = (const WCHAR *)(v8 + 4);
    else
      v10 = *v9;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v10, lpString2) )
    {
      *a3 = 1;
LABEL_42:
      std::vector<Windows::Data::Input::RadialControllerTool>::operator=(
        a4,
        (struct Windows::Data::Input::RadialControllerTool **)v8 + 8);
      break;
    }
    if ( v8[7] < 8uLL )
      v11 = (const WCHAR *)(v8 + 4);
    else
      v11 = *v9;
    v12 = -1LL;
    do
      ++v12;
    while ( v11[v12] );
    v13 = v12;
    if ( v12 && v11[v13 - 1] == 92 )
      LODWORD(v12) = v12 - 1;
    StringOrdinal = FindStringOrdinal(0x800000u, v11, v12, L"\\", 1, 1);
    if ( StringOrdinal == -1 )
      v15 = &v11[v13];
    else
      v15 = &v11[StringOrdinal + 1];
    v16 = -1LL;
    do
      ++v16;
    while ( lpString2[v16] );
    v17 = v16;
    if ( v16 && lpString2[v17 - 1] == 92 )
      LODWORD(v16) = v16 - 1;
    v18 = FindStringOrdinal(0x800000u, lpString2, v16, L"\\", 1, 1);
    if ( v18 == -1 )
      v19 = &lpString2[v17];
    else
      v19 = &lpString2[v18 + 1];
    if ( v15 && *v15 && v19 && *v19 && InputGlobalToolHandler::IsStringEqualIgnoreCase(v15, v19) )
      *a3 = 1;
    if ( *a3 )
      goto LABEL_42;
    if ( !*((_BYTE *)v8 + 25) )
    {
      v20 = v8[2];
      if ( *(_BYTE *)(v20 + 25) )
      {
        for ( i = (_QWORD *)v8[1]; !*((_BYTE *)i + 25) && v8 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v8 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v20);
      }
      v8 = i;
    }
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    0x3BDu,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    *a3);
  return 0LL;
}
