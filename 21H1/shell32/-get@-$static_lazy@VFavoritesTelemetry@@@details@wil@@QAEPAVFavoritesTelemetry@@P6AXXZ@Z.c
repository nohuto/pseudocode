/*
 * XREFs of ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAEPAVFavoritesTelemetry@@P6AXXZ@Z @ 0x69A523B1
 * Callers:
 *     ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441 (-Instance@FavoritesTelemetry@@KGPAV1@XZ.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObject@@@Z @ 0x69A39FFC (--$Shell_Favorites_HomeFolder_DragInto@AAPAUIDataObject@@@FavoritesTelemetry@@SGXAAPAUIDataObjec.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z @ 0x69A45B78 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QBEXPAUIDataObject@@@Z.c)
 *     ??$Shell_Favorites_AddItem@AAPAUIShellItem@@@FavoritesTelemetry@@SGXAAPAUIShellItem@@@Z @ 0x69B107AD (--$Shell_Favorites_AddItem@AAPAUIShellItem@@@FavoritesTelemetry@@SGXAAPAUIShellItem@@@Z.c)
 *     ??$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_N$$QAH@Z @ 0x69B107E4 (--$Shell_Favorites_RibbonVerb@PAUIShellItem@@_NH@FavoritesTelemetry@@SGX$$QAPAUIShellItem@@$$QA_.c)
 *     ?Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B11270 (-Drop@CPFDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QBEXPAUIShellItem@@@Z @ 0x69B11BB6 (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QBEXPAUIShellItem@@@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z @ 0x69B11C4C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QBEXPAUIShellItem@@J@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z @ 0x69B11CED (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QBEXPAUIShellItem@@_NH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 *     ??1Completer@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QAE@XZ @ 0x69A3B108 (--1Completer@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<FavoritesTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+Ch] [ebp-18h] BYREF
  LPVOID Context; // [esp+14h] [ebp-10h] BYREF
  BOOL fPending; // [esp+18h] [ebp-Ch] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`FavoritesTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`FavoritesTelemetry::Instance'::`2'::wrapper;
    Context = &dword_69D44A84;
    dword_69D44A84 = (int)&FileExplorerTelemetry::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<FavoritesTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
