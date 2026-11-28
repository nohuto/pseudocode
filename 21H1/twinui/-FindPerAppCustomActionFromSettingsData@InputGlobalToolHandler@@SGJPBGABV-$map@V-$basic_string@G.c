/*
 * XREFs of ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PA_NPAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x102A7B4F
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input@Data@Windows@@PA_N@Z @ 0x102A7D3B (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input.c)
 * Callees:
 *     ?find_last_path_segment@wil@@YGPBGPBG@Z @ 0x100AD3D6 (-find_last_path_segment@wil@@YGPBGPBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B78BB (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x102A72BE (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z @ 0x102A805C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z.c)
 */

int __fastcall InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
        const WCHAR *a1,
        int **a2,
        unsigned __int8 *a3,
        void ***a4)
{
  int *v4; // esi
  int v5; // eax
  int v6; // edi
  const WCHAR *v7; // ecx
  const WCHAR *v8; // eax
  unsigned __int8 v9; // cl
  const unsigned __int16 *v11; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-14h]
  const WCHAR *last_path_segment; // [esp+Ch] [ebp-Ch]
  int v14; // [esp+10h] [ebp-8h] BYREF
  const WCHAR *v15; // [esp+14h] [ebp-4h]

  v15 = a1;
  *a3 = 0;
  v4 = *a2;
  v5 = **a2;
  v14 = v5;
  while ( (int *)v5 != v4 )
  {
    v6 = v5 + 16;
    if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v11, v12) )
    {
      *a3 = 1;
LABEL_16:
      std::vector<Windows::Data::Input::RadialControllerTool>::operator=(a4, (void ***)(v6 + 24));
      v9 = *a3;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(v6 + 20) < 8u )
      v7 = (const WCHAR *)v6;
    else
      v7 = *(const WCHAR **)v6;
    last_path_segment = wil::find_last_path_segment(v7);
    v8 = wil::find_last_path_segment(v15);
    if ( last_path_segment
      && *last_path_segment
      && v8
      && *v8
      && InputGlobalToolHandler::IsStringEqualIgnoreCase(v11, v12) )
    {
      *a3 = 1;
    }
    if ( *a3 )
      goto LABEL_16;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator++(&v14);
    v5 = v14;
  }
  v9 = 0;
LABEL_18:
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    189,
    "FindPerAppCustomActionFromSettingsData: matchingAppFound=%d",
    v9);
  return 0;
}
