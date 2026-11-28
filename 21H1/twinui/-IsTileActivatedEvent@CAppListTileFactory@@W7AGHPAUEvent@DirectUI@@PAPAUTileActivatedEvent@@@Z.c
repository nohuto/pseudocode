/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@W7AGHPAUEvent@DirectUI@@PAPAUTileActivatedEvent@@@Z @ 0x1015D2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppListTileFactory::IsTileActivatedEvent(
        int a1,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  return CAppListTileFactory::IsTileActivatedEvent((CAppListTileFactory *)(a1 - 8), a2, a3);
}
