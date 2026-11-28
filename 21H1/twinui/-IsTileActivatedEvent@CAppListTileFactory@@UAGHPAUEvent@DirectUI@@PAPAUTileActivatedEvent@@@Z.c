/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@UAGHPAUEvent@DirectUI@@PAPAUTileActivatedEvent@@@Z @ 0x102B3C60
 * Callers:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W3AGHPAUEvent@DirectUI@@PAPAUTileActivatedEvent@@@Z @ 0x1015D2A0 (-IsTileActivatedEvent@CAppListTileFactory@@W3AGHPAUEvent@DirectUI@@PAPAUTileActivatedEvent@@@Z.c)
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W7AGHPAUEvent@DirectUI@@PAPAUTileActivatedEvent@@@Z @ 0x1015D2B0 (-IsTileActivatedEvent@CAppListTileFactory@@W7AGHPAUEvent@DirectUI@@PAPAUTileActivatedEvent@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAppListTileFactory::IsTileActivatedEvent(
        CAppListTileFactory *this,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  __int64 v3; // rax

  if ( *((_DWORD *)a2 + 1) == TileActivatedEvent::TileActivated )
  {
    HIDWORD(v3) = (char *)a2 - 4;
    LODWORD(v3) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  *a3 = (struct TileActivatedEvent *)HIDWORD(v3);
  return v3;
}
