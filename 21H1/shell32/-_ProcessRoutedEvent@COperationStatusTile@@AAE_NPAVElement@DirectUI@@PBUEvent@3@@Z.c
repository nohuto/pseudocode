/*
 * XREFs of ?_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z @ 0x69B28EA1
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69B1F8B0 (-OnListenedEvent@COperationStatusTile@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_FindLastLocationTarget@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z @ 0x69B2501B (-_FindLastLocationTarget@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 */

char __thiscall COperationStatusTile::_ProcessRoutedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::Event *a3)
{
  DirectUI::Element *v4; // esi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 ID; // si
  struct DirectUI::Element *v8; // eax
  unsigned __int16 v9; // ax
  CopyTileAnimationUtils *v11; // [esp+0h] [ebp-10h]
  bool v12; // [esp+4h] [ebp-Ch]
  struct DirectUI::Element *v13; // [esp+8h] [ebp-8h]
  int (__stdcall *v14)(_DWORD); // [esp+Ch] [ebp-4h] BYREF

  if ( *((_DWORD *)a3 + 3) != 1 )
    return 0;
  v14 = DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_DWORD *)a3 + 1, &v14) )
    return 0;
  if ( !*((_DWORD *)this + 71) )
  {
    v4 = (DirectUI::Element *)*((_DWORD *)this + 19);
    v5 = StrToID(L"eltLocations");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    COperationStatusTile::_FindLastLocationTarget(this, Descendent);
  }
  if ( *((_DWORD *)a3 + 5) != 8 && *((_DWORD *)a3 + 5) != 10 )
    return 0;
  if ( !*((_DWORD *)this + 71) )
    goto LABEL_18;
  if ( *((_DWORD *)a3 + 5) == 8
    && (ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3), ID == (unsigned __int16)StrToID(L"eltPauseButton")) )
  {
    v8 = (struct DirectUI::Element *)*((_DWORD *)this + 71);
  }
  else
  {
    if ( *((_DWORD *)a3 + 5) != 10 || *(_DWORD *)a3 != *((_DWORD *)this + 71) )
      goto LABEL_18;
    v9 = StrToID(L"eltPauseButton");
    v8 = DirectUI::Element::FindDescendent(a2, v9);
  }
  if ( !v8 )
  {
LABEL_18:
    *(_BYTE *)(*((_DWORD *)this + 19) + 132) = 1;
    return 0;
  }
  if ( *((_BYTE *)a3 + 24) )
  {
    *(_BYTE *)(*((_DWORD *)this + 19) + 132) = 1;
    CopyTileAnimationUtils::ExecuteSetKeyFocus(v11, v12, v13);
  }
  return 1;
}
