/*
 * XREFs of ?_InitRestorePathLength@RecycleDataV2@@AAEXXZ @ 0x69C5454B
 * Callers:
 *     ?_Initialize@RecycleDataV2@@QAEJPBG@Z @ 0x69C54572 (-_Initialize@RecycleDataV2@@QAEJPBG@Z.c)
 *     ?_Initialize@RecycleDataV2@@SGJPBURecycleDataV1@@PAU1@@Z @ 0x69C5464C (-_Initialize@RecycleDataV2@@SGJPBURecycleDataV1@@PAU1@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall RecycleDataV2::_InitRestorePathLength(RecycleDataV2 *this)
{
  _WORD *v1; // edx
  _WORD *v2; // esi
  int v4; // edx

  v1 = (_WORD *)*((_DWORD *)this + 7);
  if ( v1 )
  {
    v2 = v1 + 1;
    while ( *v1++ )
      ;
    v4 = v1 - v2;
    *((_DWORD *)this + 6) = v4;
    if ( v4 )
      *((_DWORD *)this + 6) = v4 + 1;
  }
}
