/*
 * XREFs of ??$IsSubclassOf@VCAppListTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B356D
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 *     ?_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B40CA (-_CreateElementForAppListItem@CAppListTileFactory@@AAEJPAUIAppListItem@@W4TILE_STYLE@@PAPAVEleme.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<CAppListTileElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           CAppListTileElement::Class);
}
