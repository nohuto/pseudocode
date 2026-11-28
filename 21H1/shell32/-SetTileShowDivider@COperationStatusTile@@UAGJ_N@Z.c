/*
 * XREFs of ?SetTileShowDivider@COperationStatusTile@@UAGJ_N@Z @ 0x69B21780
 * Callers:
 *     <none>
 * Callees:
 *     ?IsVisible@COperationStatusTile@@UAGJPA_N@Z @ 0x69B1E0F0 (-IsVisible@COperationStatusTile@@UAGJPA_N@Z.c)
 */

int __stdcall COperationStatusTile::SetTileShowDivider(COperationStatusTile *this, bool a2)
{
  int v2; // esi
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // ecx
  bool v8; // [esp+Bh] [ebp-1h] BYREF

  v2 = -2147467259;
  if ( COperationStatusTile::IsVisible(this, &v8) >= 0 && v8 )
  {
    v3 = (DirectUI::Element *)*((_DWORD *)this + 16);
    v4 = StrToID(L"eltDivider");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( a2 )
      return DirectUI::Element::SetLayoutPos(Descendent, 3);
    else
      return DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
  return v2;
}
