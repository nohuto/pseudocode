/*
 * XREFs of ?SetTileDisplayMode@COperationStatusTile@@UAGJ_N@Z @ 0x69B216C0
 * Callers:
 *     ?EnsureConsistentDisplayMode@COperationStatusTile@@UAGJXZ @ 0x69B1CF00 (-EnsureConsistentDisplayMode@COperationStatusTile@@UAGJXZ.c)
 * Callees:
 *     ?_HideDetails@COperationStatusTile@@AAEJXZ @ 0x69B25C42 (-_HideDetails@COperationStatusTile@@AAEJXZ.c)
 *     ?_ShowDetails@COperationStatusTile@@AAEJXZ @ 0x69B2AEF4 (-_ShowDetails@COperationStatusTile@@AAEJXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B2B02B (-_StartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

int __stdcall COperationStatusTile::SetTileDisplayMode(COperationStatusTile *this, bool a2)
{
  char v2; // dl
  int v3; // edi
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  int v6; // eax
  DirectUI::Element *v7; // ecx
  COperationStatusTile *v8; // ecx
  char v11; // [esp+8h] [ebp-4h]

  v11 = 0;
  v2 = 0;
  v3 = -2147467259;
  v4 = (_DWORD *)*((_DWORD *)this + 96);
  if ( *v4 )
  {
    v5 = (_DWORD *)v4[1];
    v2 = 1;
    if ( v5 )
    {
      if ( *v5 == 2 )
        return 0;
    }
  }
  *((_BYTE *)this + 68) = a2;
  if ( !v2 )
  {
    v6 = *((_DWORD *)this + 29);
    if ( v6 != 2 && v6 != 9 && v6 != 13 && v6 && v6 != 15 )
      v11 = 1;
  }
  if ( *((_BYTE *)this + 388) )
  {
    v7 = (DirectUI::Element *)*((_DWORD *)this + 16);
    *((_BYTE *)v7 + 132) = 1;
    DirectUI::Element::EnsureVisible(v7);
  }
  if ( !v11 || COperationStatusTile::_StartAnimation((char *)this - 12, (*((_BYTE *)this + 388) == 0) + 3) < 0 )
  {
    v8 = (COperationStatusTile *)((char *)this - 12);
    if ( a2 )
      return COperationStatusTile::_ShowDetails(v8);
    else
      return COperationStatusTile::_HideDetails(v8);
  }
  return v3;
}
