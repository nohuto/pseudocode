/*
 * XREFs of ?_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z @ 0x69B2750B
 * Callers:
 *     ?OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1ECB0 (-OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69B27ACA (-_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z @ 0x69B1DB14 (-GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z.c)
 */

struct DirectUI::Element *__thiscall OperationTileArea::_NavigateToTile(
        OperationTileArea *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *VisibleDescendent; // esi
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax
  _BYTE v10[4]; // [esp+10h] [ebp-1Ch] BYREF
  int v11; // [esp+14h] [ebp-18h]
  _BYTE v12[12]; // [esp+1Ch] [ebp-10h] BYREF

  v4 = StrToID(L"animationTileContentsSrc");
  VisibleDescendent = GetVisibleDescendent(a2, v4);
  if ( !VisibleDescendent )
  {
    v6 = StrToID(L"animationTileContentsDst");
    VisibleDescendent = GetVisibleDescendent(a2, v6);
    if ( !VisibleDescendent )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v12, a4, 0);
      VisibleDescendent = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Element *, _DWORD, unsigned int, _BYTE *, int))(*(_DWORD *)a2 + 76))(
                                                        a2,
                                                        0,
                                                        a3,
                                                        v12,
                                                        1);
      v7 = StrToID(L"eltInterruptPane");
      Descendent = DirectUI::Element::FindDescendent(a2, v7);
      if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 && !VisibleDescendent )
      {
        DirectUI::NavReference::Init((DirectUI::NavReference *)v12, a2, 0);
        VisibleDescendent = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Element *, _DWORD, int, _BYTE *, int))(*(_DWORD *)a2 + 76))(
                                                          a2,
                                                          0,
                                                          11,
                                                          v12,
                                                          1);
      }
    }
  }
  if ( !DirectUI::Element::IsDescendent(a2, VisibleDescendent) )
  {
    v11 = OperationTileElement::SetDefaultFocus;
    v12[8] = 0;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v10, 1, 0);
    return 0;
  }
  return VisibleDescendent;
}
