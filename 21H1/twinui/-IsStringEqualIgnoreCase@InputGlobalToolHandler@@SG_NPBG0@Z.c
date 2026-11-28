/*
 * XREFs of ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z @ 0x102A805C
 * Callers:
 *     ?FindPerAppFromFallbackAppList@@YGJPBGPA_NPAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1029A5B8 (-FindPerAppFromFallbackAppList@@YGJPBGPA_NPAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PA_NPAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x102A7B4F (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV-$map@V-$basic_string@G.c)
 * Callees:
 *     <none>
 */

bool __fastcall InputGlobalToolHandler::IsStringEqualIgnoreCase(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringW(0x7Fu, 1u, a1, -1, a2, -1) == 2;
}
