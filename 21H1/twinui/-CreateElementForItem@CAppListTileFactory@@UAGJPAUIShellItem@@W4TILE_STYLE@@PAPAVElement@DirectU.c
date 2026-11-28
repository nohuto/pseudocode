/*
 * XREFs of ?CreateElementForItem@CAppListTileFactory@@UAGJPAUIShellItem@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 */

int __stdcall CAppListTileFactory::CreateElementForItem(int a1, int a2, int a3, _DWORD *a4)
{
  *a4 = 0;
  return CAppListTileFactory::_CreateElementForItem(a1, a2, 0, a3, a4);
}
