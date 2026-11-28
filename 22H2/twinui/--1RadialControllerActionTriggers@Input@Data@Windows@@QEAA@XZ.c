/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180273158
 * Callers:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180272800 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180272870 (--1-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x180272E84 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x180273188 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1802731B0 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180273214 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x1802742E4 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180279BF8 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18027B20C (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x18027B8AC (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180283B74 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::dtor$9 @ 0x180284228 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009DD04 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<HWND__ *>::_Tidy((__int64)this + 48);
  std::vector<HWND__ *>::_Tidy((__int64)this + 24);
  std::vector<HWND__ *>::_Tidy((__int64)this);
}
