/*
 * XREFs of ?_InitializeTileContentAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z @ 0x69B26E23
 * Callers:
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28878 (-_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileA.c)
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2897C (-_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAni.c)
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B28A1D (-_PrepareAnimationTileClose@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUt.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTile::_InitializeTileContentAnimationElements(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // esi
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // esi
  unsigned __int16 v13; // ax

  if ( a2 )
  {
    v6 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v7 = StrToID(L"animationTileContentsSrc");
    *a2 = DirectUI::Element::FindDescendent(v6, v7);
  }
  if ( a3 )
  {
    v8 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v9 = StrToID(L"animationTileContentsSrcInner");
    *a3 = DirectUI::Element::FindDescendent(v8, v9);
  }
  if ( a4 )
  {
    v10 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v11 = StrToID(L"animationTileContentsDst");
    *a4 = DirectUI::Element::FindDescendent(v10, v11);
  }
  if ( a5 )
  {
    v12 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v13 = StrToID(L"animationTileContentsDstInner");
    *a5 = DirectUI::Element::FindDescendent(v12, v13);
  }
}
