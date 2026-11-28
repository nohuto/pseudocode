/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UAGJXZ @ 0x69B20330
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z @ 0x69B1D73A (-GetProgressValues@COperationStatusTileCache@@QAEJPA_K00000@Z.c)
 *     ?SetProgressPosition@OperationTileElement@@QAEJH@Z @ 0x69B21502 (-SetProgressPosition@OperationTileElement@@QAEJH@Z.c)
 *     ?Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z @ 0x69B21A07 (-Update@COperationStatusTileProgressTimer@@QAEJ_K00000N@Z.c)
 *     ?Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z @ 0x69B21A53 (-Update@COperationStatusTileRateChart@@QAEJ_K00000IIPAN@Z.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z @ 0x69B29226 (-_RefreshDisplayProgress@COperationStatusTile@@AAEX_K0@Z.c)
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AAE_NXZ @ 0x69B2AE19 (-_ShouldUpdateTextFields@COperationStatusTile@@AAE_NXZ.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z @ 0x69B2BD4D (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AAEJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z @ 0x69B2C115 (-_UpdateSummaryFromValues@COperationStatusTile@@AAEJ_K0000@Z.c)
 */

int __stdcall COperationStatusTile::RefreshStatusElements(COperationStatusTile *this)
{
  int ProgressValues; // edi
  unsigned int v2; // ecx
  int v3; // ecx
  unsigned __int64 v5; // [esp-20h] [ebp-70h]
  unsigned __int64 v6; // [esp-18h] [ebp-68h]
  unsigned __int64 v7; // [esp-18h] [ebp-68h]
  unsigned __int64 v8; // [esp-8h] [ebp-58h]
  unsigned __int64 v9; // [esp+18h] [ebp-38h] BYREF
  LONGLONG qdw; // [esp+20h] [ebp-30h] BYREF
  unsigned __int64 v11; // [esp+28h] [ebp-28h] BYREF
  unsigned __int64 v12; // [esp+30h] [ebp-20h] BYREF
  unsigned __int64 v13; // [esp+38h] [ebp-18h] BYREF
  unsigned __int64 v14; // [esp+40h] [ebp-10h] BYREF
  double v15; // [esp+48h] [ebp-8h] BYREF

  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 292),
                     &v14,
                     &v13,
                     &v9,
                     &v11,
                     &v12,
                     (unsigned __int64 *)&qdw);
  if ( ProgressValues >= 0 )
  {
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)((char *)this - 12), v14, v13);
    if ( COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)((char *)this - 12)) )
    {
      COperationStatusTile::_UpdateSummaryFromValues((COperationStatusTile *)((char *)this - 12), v5, v6, v9, v11, qdw);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)((char *)this - 12), v9, v11, v12, qdw);
    }
    COperationStatusTileRateChart::Update(
      *((COperationStatusTileRateChart **)this + 20),
      v14,
      v13,
      v9,
      v11,
      v12,
      qdw,
      *((_DWORD *)this + 94),
      v2,
      &v15);
    HIDWORD(v7) = v3;
    LODWORD(v7) = v3;
    COperationStatusTileProgressTimer::Update(
      *((COperationStatusTileProgressTimer **)this + 21),
      v14,
      v13,
      v9,
      v7,
      v12,
      v8,
      v15);
    OperationTileElement::SetProgressPosition(*((OperationTileElement **)this + 16), *((_DWORD *)this + 94));
  }
  return ProgressValues;
}
