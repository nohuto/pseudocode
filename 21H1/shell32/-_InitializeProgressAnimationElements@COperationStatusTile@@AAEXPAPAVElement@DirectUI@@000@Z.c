/*
 * XREFs of ?_InitializeProgressAnimationElements@COperationStatusTile@@AAEXPAPAVElement@DirectUI@@000@Z @ 0x69B26A65
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B286D9 (-_PrepareAnimationChangeMode@COperationStatusTile@@AAEJPAUTILE_ANIMATION_DATA@CopyTileAnimationU.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusTile::_InitializeProgressAnimationElements(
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
    v7 = StrToID(L"animationProgressSrc");
    *a2 = DirectUI::Element::FindDescendent(v6, v7);
  }
  if ( a3 )
  {
    v8 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v9 = StrToID(L"animationProgressSrcInner");
    *a3 = DirectUI::Element::FindDescendent(v8, v9);
  }
  if ( a4 )
  {
    v10 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v11 = StrToID(L"animationProgressDst");
    *a4 = DirectUI::Element::FindDescendent(v10, v11);
  }
  if ( a5 )
  {
    v12 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v13 = StrToID(L"animationProgressDstInner");
    *a5 = DirectUI::Element::FindDescendent(v12, v13);
  }
}
