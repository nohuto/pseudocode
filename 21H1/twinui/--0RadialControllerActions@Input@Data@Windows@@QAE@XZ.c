/*
 * XREFs of ??0RadialControllerActions@Input@Data@Windows@@QAE@XZ @ 0x100F0485
 * Callers:
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 *     ??0?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@AAE@XZ @ 0x102979D5 (--0-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@AAE@XZ.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1029EE66 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ @ 0x1029F2B1 (-_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ.c)
 * Callees:
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ @ 0x100F04A4 (--0RadialControllerActionTriggers@Input@Data@Windows@@QAE@XZ.c)
 */

int __thiscall Windows::Data::Input::RadialControllerActions::RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  int v1; // edx

  *((_DWORD *)this + 3) = -1;
  *((_DWORD *)this + 4) = -1;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActions *)((char *)this + 20));
  return v1;
}
