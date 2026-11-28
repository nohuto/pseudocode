/*
 * XREFs of ?CreateElementForItem@CAppListTileFactory@@UEAAJPEAUIShellItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180019A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18001E458 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 */

__int64 __fastcall CAppListTileFactory::CreateElementForItem(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  *a4 = 0LL;
  return CAppListTileFactory::_CreateElementForItem(a1, a2, 0LL, a3, a4);
}
