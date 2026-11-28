/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x180169C8C
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x18016A964 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x18016AA64 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000EDE8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AutoPlayTile@@QEAA@XZ @ 0x180169D3C (--0AutoPlayTile@@QEAA@XZ.c)
 */

AutoPlayTile *DirectUI::HNewAndZero<AutoPlayTile>()
{
  AutoPlayTile *v0; // rax
  AutoPlayTile *v1; // rbx

  v0 = (AutoPlayTile *)DirectUI::HAllocAndZero((DirectUI *)0x1B8);
  v1 = v0;
  if ( v0 )
    AutoPlayTile::AutoPlayTile(v0);
  return v1;
}
