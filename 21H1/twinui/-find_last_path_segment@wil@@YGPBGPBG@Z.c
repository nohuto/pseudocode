/*
 * XREFs of ?find_last_path_segment@wil@@YGPBGPBG@Z @ 0x100AD3D6
 * Callers:
 *     ?IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z @ 0x100AB040 (-IsProcessInExclusionList@QuietHoursService@@ABE_NPBG@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PA_NPAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x102A7B4F (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV-$map@V-$basic_string@G.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1034AA11 (-DoCustomLaunchIfUserOverridden@ClickNote@@AAEJPBG_N1PA_NAAKAAV-$NativeString@V-$CoTaskMemPolicy.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall wil::find_last_path_segment(const WCHAR *ecx0)
{
  const WCHAR *v2; // edx
  const WCHAR *v3; // ecx
  int v5; // edx
  int v6; // esi
  int StringOrdinal; // eax

  v2 = ecx0;
  v3 = ecx0 + 1;
  while ( *v2++ )
    ;
  v5 = v2 - v3;
  v6 = v5;
  if ( v5 && ecx0[v6 - 1] == 92 )
    --v5;
  StringOrdinal = FindStringOrdinal(0x800000u, ecx0, v5, L"\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &ecx0[v6];
  else
    return &ecx0[StringOrdinal + 1];
}
