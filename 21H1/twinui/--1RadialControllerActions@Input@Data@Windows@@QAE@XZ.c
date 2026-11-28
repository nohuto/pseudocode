/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QAE@XZ @ 0x10298DAC
 * Callers:
 *     ??0AppCustomizedMenuMap@@QAE@XZ @ 0x100EFB5F (--0AppCustomizedMenuMap@@QAE@XZ.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x10297612 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CG-AV-$cloud_store_.c)
 *     ??0?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@AAE@XZ @ 0x102979D5 (--0-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@AAE@XZ.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10298045 (--0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1029EE66 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ @ 0x1029F2B1 (-_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 */

void __thiscall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 44);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 32);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this + 20);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)this);
}
