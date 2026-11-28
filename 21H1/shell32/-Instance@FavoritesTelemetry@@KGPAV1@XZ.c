/*
 * XREFs of ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441
 * Callers:
 *     ??$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObject@@@Z @ 0x69A39FFC (--$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObjec.c)
 *     ??$Shell_Favorites_AddItem@AAPAUIShellItem@@@FavoritesTelemetry@@SGXAAPAUIShellItem@@@Z @ 0x69B107AD (--$Shell_Favorites_AddItem@AAPAUIShellItem@@@FavoritesTelemetry@@SGXAAPAUIShellItem@@@Z.c)
 *     ??$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_N$$QAH@Z @ 0x69B107E4 (--$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_.c)
 *     ?Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11270 (-Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69B11440 (-GetState@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E (-_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

struct FavoritesTelemetry *__stdcall FavoritesTelemetry::Instance()
{
  return (struct FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(_lambda_eda4fde42ecfc1f933f9878650a1cd5d_::_lambda_invoker_cdecl_);
}
