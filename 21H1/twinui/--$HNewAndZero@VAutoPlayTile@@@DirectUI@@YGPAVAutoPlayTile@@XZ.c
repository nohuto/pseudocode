/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ @ 0x101CA1A5
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler@@PBGW4tag_GROUPIDS@@PAPAV34@@Z @ 0x101CABB5 (-CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PAVElement@DirectUI@@PBG333KPAPAV45@@Z @ 0x101CAC56 (-CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PA.c)
 * Callees:
 *     ??0AutoPlayTile@@QAE@XZ @ 0x101CA2F1 (--0AutoPlayTile@@QAE@XZ.c)
 */

AutoPlayTile *DirectUI::HNewAndZero<AutoPlayTile>()
{
  HANDLE ProcessHeap; // eax
  AutoPlayTile *v1; // eax
  AutoPlayTile *v2; // esi
  SIZE_T v4; // [esp-4h] [ebp-8h]

  LODWORD(v4) = 300;
  ProcessHeap = GetProcessHeap();
  v1 = (AutoPlayTile *)HeapAlloc(ProcessHeap, 8u, v4);
  v2 = v1;
  if ( v1 )
    AutoPlayTile::AutoPlayTile(v1);
  return v2;
}
